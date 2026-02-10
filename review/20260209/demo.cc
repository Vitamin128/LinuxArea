#include <algorithm>
#include <functional>
#include<vector>
#include<climits>
#include<unordered_map>
#include<iostream>
#include<queue>
#include"unionset.hpp"
using namespace std;
template<typename T,typename W=int,W MAX_W=INT_MAX,bool direction=false>
class Graph {
public:
    using self=Graph<T,W,MAX_W,direction>;
    Graph(vector<T>nodes):graphnodes(nodes){
        edgemapping.resize(nodes.size());
        for(int i=0;i<graphnodes.size();i++)
        {
            edgemapping[i].resize(nodes.size(),MAX_W);
            graphedges[graphnodes[i]]=i;
        }
    };
    Graph(T* vetex,int n)
    {
        graphnodes.reserve(n);
        edgemapping.resize(n,vector<W>(n,MAX_W));
        for(int i=0;i<n;i++)
        {
            graphnodes.push_back(vetex[i]);
            graphedges[vetex[i]]=i;
        }
    }
    Graph()=default;
    int Getindex(const T& node)
    {
        auto it=graphedges.find(node);
        if(it!=graphedges.end())
        {
            return it->second;
        }
        return -1;
    }
    void Addedge(const T& left,const T& right,W weight)
    {
        int leftindex=Getindex(left);
        int rightindex=Getindex(right);
        if(leftindex==-1||rightindex==-1)
        {
            std::cout<<"不存在该节点"<<std::endl;
            return;
        }
        edgemapping[leftindex][rightindex]=weight;
        if(!direction)
        {
            edgemapping[rightindex][leftindex]=weight;
        }
    }
    vector<T>DFS(const T&src)
    {
        vector<T>ret;
        vector<bool>visited(graphnodes.size(),false);
        int srci=Getindex(src);
        if(srci==-1)
        {
            return ret;
        }
        _DFS(srci,ret,visited);
        return ret;
    }
    void _DFS(int srci,vector<T>&path,vector<bool>&visited)
    {
        visited[srci]=true;
        path.push_back(graphnodes[srci]);
        for(int i=0;i<graphnodes.size();i++)
        {
            if(!visited[i]&&edgemapping[srci][i]!=MAX_W)
            {
                _DFS(i,path,visited);
            }
        }
    }
    vector<T>BFS(const T&src)
    {
        vector<T>ret;
        vector<bool>visited(graphnodes.size(),false);
        queue<int>q;
        int srci=Getindex(src);
        if(srci==-1)
        {
            return {};
        }
        q.push(srci);
        visited[srci]=true;
        while(!q.empty())
        {
            int front=q.front();
            q.pop();
            for(int i=0;i<graphnodes.size();i++)
            {
                if(!visited[i]&&edgemapping[front][i]!=MAX_W)
                {
                    q.push(i);
                    visited[i]=true;
                }
            }
            ret.push_back(graphnodes[front]);
        }
        return ret;
    }
    struct Edge
    {
        int _srci;
        int _dsti;
        W _weight;
        Edge(const int srci,const int dsti,const W& weight)
        :_srci(srci),_dsti(dsti),_weight(weight)
        {}
        bool operator>(const Edge& e)const
        {
            return _weight>e._weight;
        }
    };
    W krusakl(self& minTree)
    {
        //初始化minTree
        minTree.graphnodes=graphnodes;
        minTree.graphedges=graphedges;
        int n=graphnodes.size();
        minTree.edgemapping.resize(n);
        for(int i=0;i<n;i++)
        {
            minTree.edgemapping[i].resize(n,MAX_W);
        }

        //初始化minEdgeHeap
        priority_queue<Edge,vector<Edge>,greater<Edge>>minEdgeHeap;
        for(int i=0;i<edgemapping.size();i++)
        {
            for(int j=0;j<edgemapping[i].size();j++)
            {
                if(edgemapping[i][j]!=MAX_W)
                minEdgeHeap.emplace(i,j,edgemapping[i][j]);//emplace用来构造元素
            }
        }

        //开始遍历
        int sz=0;
        W total=W();
        // vector<vector<int>>visited(n,vector<int>(n,0));不通过visited来判断是否遍历
        UnionFindSet<T>array(graphnodes);
        while(minEdgeHeap.size()&&sz<n-1)
        {
            int left=minEdgeHeap.top()._srci;
            int right=minEdgeHeap.top()._dsti;
            W weight=minEdgeHeap.top()._weight;
            minEdgeHeap.pop();
            if(array.inSet(graphnodes[left], graphnodes[right]))
            {
                continue;
            }
            minTree.edgemapping[left][right]=weight;
            minTree.edgemapping[right][left]=weight;
            array.unionSet(graphnodes[left], graphnodes[right]);
            total+=weight;
            sz++;
        }
        if(sz==n-1)
        {
            return total;
        }
        else {
            return W();
        }
    }
    W prim(self& minTree,const T& src)
    {
        //初始化工作
        minTree.graphnodes=graphnodes;
        minTree.graphedges=graphedges;
        int n=minTree.graphnodes.size();
        minTree.edgemapping.resize(n);
        for(int i=0;i<n;i++)
        {
            minTree.edgemapping[i].resize(n,MAX_W);
        }
        if(graphedges.find(src)==graphedges.end())
        {
            return MAX_W;
        }
        priority_queue<Edge,vector<Edge>,greater<Edge>>minEdgeHeap;

        //将第一个节点和它对应的边存入minEdgeHeap中
        int index=graphedges[src];
        vector<int>visited(n,0);
        visited[index]=1;
        for(int i=0;i<edgemapping[index].size();i++)
        {
            if(edgemapping[index][i]!=MAX_W)
            {
                minEdgeHeap.emplace(index,i,edgemapping[index][i]);
            }
        }


        //开始循环
        int num=0;
        W total=W();
        while(!minEdgeHeap.empty()&&num<n-1)
        {
            //第一个被访问元素的下标，并标记visited
            Edge node=minEdgeHeap.top();
            minEdgeHeap.pop();
            int second=node._dsti;
            if(visited[second]==1)
            {
                continue;
            }

            //将对应的边的src和des放入minTree.edgemapping
            total+=edgemapping[node._srci][node._dsti];
            minTree.edgemapping[node._srci][node._dsti]=edgemapping[node._srci][node._dsti];
            minTree.edgemapping[node._dsti][node._srci]=edgemapping[node._dsti][node._srci];
            visited[second]=1;
            num++;

            //遍历，将该des位置的其他边也放进minEdgeHeap
            for(int i=0;i<edgemapping[second].size();i++)
            {
                if(edgemapping[second][i]!=MAX_W&&visited[i]!=1)
                {
                    minEdgeHeap.emplace(second,i,edgemapping[second][i]);
                }
            }
        }
        if(num==n-1)
        {
            return total;
        }
        else {
            return W();
        }
    }
private:
    vector<T>graphnodes;
    unordered_map<T, int> graphedges;
    vector<vector<W>>edgemapping;
};