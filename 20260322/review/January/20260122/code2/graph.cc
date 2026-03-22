#include <cstddef>
#include<iostream>
#define MaxVertexNum 26
#define DIRECTED true
typedef char VertexType;
typedef int ArcWeight;

typedef struct ArcNode{
    int adjvex;
    ArcWeight weight;
    struct ArcNode* next;
}ArcNode;

typedef struct VNode{
    VertexType data;
    ArcNode* first;
} VNode,AdjList[MaxVertexNum];

typedef struct{
    AdjList adjList;
    int vexnum,arcnum;
} ALGraph;

#define MaxSize 50
typedef struct{
    int data[MaxSize];
    int front,rear;
} SqQueue;

void Queue_Init(SqQueue& Q)
{
    Q.rear=Q.front=0;
}

bool Queue_Empty(SqQueue Q)
{
    return Q.front==Q.rear;
}

bool Queue_En(SqQueue& Q,int e)
{
    if((Q.rear+1)%MaxSize==Q.front)
    {
        return false;
    }
    Q.data[Q.rear]=e;
    Q.rear=(Q.rear+1)%MaxSize;
    return true;
}
bool Queue_De(SqQueue& Q,int& e)
{
    if(Queue_Empty(Q))return false;
    e=Q.data[Q.front];
    Q.front=(Q.front+1)%MaxSize;
    return true;
}

void ALGraph_Create(ALGraph& G)
{
    for(int i=0;i<MaxVertexNum;i++)
    {
        G.adjList[i].first=NULL;
    }
    std::cout<<"输入顶点 边个数(空间间隔): ";
    std::cin>>G.vexnum>>G.arcnum;
    for(int i=0;i<G.vexnum;i++)
    {
        std::cout<<"请输入第"<<i+1<<"个顶点的值:";
        std::cin>>G.adjList[i].data;
    }
    int vi,vj;
    ArcWeight weight;
    std::cout<<"下标为 -1 -1 则退出创建边"<<std::endl;
    for(int i=0;i<G.arcnum;i++)
    {
        std::cout<<"请输入要创建边的两个顶点 vi vj:";
        std::cin>>vi>>vj;
        if(vi==-1&&vj==-1)
        {
            break;
        }
        std::cout<<"请输入边为["<<vi<<"]->["<<vj<<"]的权值weight=";
        std::cin>>weight;
        ArcNode* arcNode;
        arcNode=(ArcNode*)malloc(sizeof(ArcNode));

        arcNode->next=G.adjList[vi].first;
        arcNode->adjvex=vj;
        arcNode->weight=weight;
        G.adjList[vi].first=arcNode;

        if(!DIRECTED)
        {
            ArcNode* arcNode2;
            arcNode2=(ArcNode*)malloc(sizeof(ArcNode));
            arcNode2->next=G.adjList[vj].first;
            arcNode2->adjvex=vi;
            arcNode2->weight=weight;
            G.adjList[vj].first=arcNode2;
        }
    }
}
bool BFSVisited[MaxVertexNum];
void BFS(ALGraph G,int V)
{
    for(int i=0;i<G.vexnum;i++)
    {
        BFSVisited[i]=false;
    }
    SqQueue Q;
    Queue_Init(Q);
    Queue_En(Q, V);

    std::cout<<std::endl;
    std::cout<<"对顶点"<<V<<"进行广度优先遍历:";
    BFSVisited[V]=true;
    ArcNode* p;
    while(Queue_Empty(Q)==false)
    {
        Queue_De(Q,V);
        p=G.adjList[V].first;
        while(p!=NULL)
        {
            if(BFSVisited[p->adjvex]==false)
            {
                std::cout<<p->adjvex<<" ";
                BFSVisited[p->adjvex]=true;
                Queue_En(Q, p->adjvex);
            }
            p=p->next;
        }
    }
}

void BFS_Traverse(ALGraph G)
{
    for(int i=0;i<G.vexnum;i++)
    {
        BFS(G, i);
    }
}

bool DFSVisited[MaxVertexNum];

void DFS(ALGraph G,int V)
{
    ArcNode* p;
    p=G.adjList[V].first;
    std::cout<<V<<" ";
    DFSVisited[V]=true;
    while(p)
    {
        int j=p->adjvex;
        if(DFSVisited[j]==false)
        {
            DFS(G,j);
        }
        p=p->next;
    }
}

void DFS_Traverse(ALGraph G)
{
    for(int i=0;i<G.vexnum;i++)
    {
        for(int j=0;j<G.vexnum;j++)
        {
            BFSVisited[j]=false;
        }
        std::cout<<std::endl;
        std::cout<<"对顶点["<<i<<"]进行深度优先遍历:";
        DFS(G,i);
    }
}

void ALGraph_Show(ALGraph G)
{
    for(int i=0;i<G.vexnum;i++)
    {
        std::cout<<G.adjList[i].data<<":";
        ArcNode* p=G.adjList[i].first;
        while(p)
        {
            std::cout<<p->adjvex<<" ";
            p=p->next;
        }
        std::cout<<std::endl;
    }
}

int main()
{
    std::cout<<"开始创建有向图"<<std::endl;
    ALGraph G;
    ALGraph_Create(G);
    ALGraph_Show(G);
    BFS_Traverse(G);
    DFS_Traverse(G);
    return 0;
}