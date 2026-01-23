#include<iostream>
#include<iomanip>
#include <ostream>
// using namespace std;
typedef char VertexType;
typedef int EdgeType;
#define MAXVEX 100
#define INF 65535
#define DIRECTED true

typedef struct {
    VertexType vexs[MAXVEX];
    EdgeType arc[MAXVEX][MAXVEX];
    int vexNum,edgeNum;
}MGraph;

int Graph_Create(MGraph& G)
{
    int vi,vj,weight;
    std::cout<<"请输入定点数:";
    std::cin>>G.vexNum;
    std::cout<<"请输入边数:";
    std::cin>>G.edgeNum;
    for(int i=0;i<G.vexNum;i++)
    {
        std::cout<<"请输入第"<<i<<"个节点的名称:";
        std::cin>>G.vexs[i];
    }
    for(int i=0;i<G.vexNum;i++)
    {
        for(int j=0;j<G.vexNum;j++)
        {
            G.arc[i][j]=INF;
        }
    }
    std::cout<<"下标为-1 -1 则退出创建边"<<std::endl;
    for(int i=0;i<G.edgeNum;i++)
    {
        std::cout<<"请输入要创建的下标v1 v2";
        std::cin>>vi>>vj;
        if(vi==-1&&vj==-1)
        {
            break;
        }
        std::cout<<"请输入边为["<<vi<<"]["<<vj<<"]的权值weight = ";
        std::cin>>weight;
        G.arc[vi][vj]=weight;
        if(!DIRECTED)
        {
            G.arc[vj][vi]=weight;
        }
    }
    // return 0;
}

void Graph_Show(MGraph G)
{
    for(int i=0;i<G.vexNum;i++)
    {
        std::cout<<std::setw(3)<<G.vexs[i];
    }
    std::cout<<std::endl;
    for(int i=0;i<G.vexNum;i++)
    {
        for(int j=0;j<G.vexNum;j++)
        {
            if(G.arc[i][j]==INF)
            {
                std::cout<<std::setw(6)<<"∞";
            }
            else {
                std::cout<<std::setw(6)<<G.arc[i][j];
            }
            // std::cout<<std::setw(6)<<G.arc[i][j];
        }
        std::cout<<std::endl;
    }
}

int main()
{
    MGraph G;
    Graph_Create(G);
    Graph_Show(G);
    return 0;
}