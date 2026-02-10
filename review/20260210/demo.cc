#include<iostream>
#include<vector>
using namespace std;
int main()
{
    // cout<<"hello,world"<<endl;
    vector<vector<int>>array;
    array.resize(10,vector<int>(10,1));
    for(int i=0;i<array.size();i++)
    {
        for(int j=0;j<array[i].size();j++)
        {
            std::cout<<array[i][j]<<" ";
        }
        cout<<endl;
    }
}