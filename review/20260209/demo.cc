#include<vector>
#include<climits>
#include<unordered_map>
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
private:
    vector<T>graphnodes;
    unordered_map<T, W> graphedges;
    vector<vector<int>>edgemapping;
};