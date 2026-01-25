#pragma once
#include <cstddef>
#include<iostream>
#include<vector>
#include<map>
#include<stdexcept>

using namespace std;

template<typename T>
class UnionFindSet
{
    public:
    UnionFindSet(vector<T>& source):_ufs(source.size(),-1)
    {
        for(int i=0;i<source.size();i++)
        {
            _mp[source[i]]=i;
        }
    }
    int FindRoot(T x)
    {
        if(_mp.count(x)==0)
        {
            throw runtime_error("Value does not exit!!");
        }
        int root=_mp[x];
        while(_ufs[root]>=0&&_ufs[_ufs[root]]>=0)
        {
            _ufs[root]=_ufs[_ufs[root]];
            root=_ufs[root];
        }
        while(_ufs[root]>=0)
        {
            root=_ufs[root];
        }
        return root;
    }
    void UnionSet(T x1,T x2)
    {
        int root1=FindRoot(x1);
        int root2=FindRoot(x2);
        if (root1==root2) {
            return;
        }
        if(_ufs[root1]<_ufs[root2])
        {
            _ufs[root1]+=_ufs[root2];
            _ufs[root2]=root1;
        }
        else {
            _ufs[root2]+=_ufs[root1];
            _ufs[root1]=root2;
        }
    }
    bool InSet(T v1,T v2)
    {
        return FindRoot(v1)==FindRoot(v2);
    }

    size_t Count()
    {
        int num=0;
        for(auto item:_ufs)
        {
            if(item<0)
            {
                num++;
            }
        }
        return num;
    }

    size_t Size(T x)
    {
        return abs(_ufs[FindRoot(x)]);
    }

    vector<T>GetMembers(T x)
    {
        int index=FindRoot(x);
        vector<T>ret;
        for(auto item:_mp)
        {
            if(FindRoot(item.first)==index)
            {
                ret.push_back(item.first);
            }
        }
        return ret;
    }

    private:
    vector<int>_ufs;
    map<T,int>_mp;
};

int main()
{
    vector<string>nums({"dsadsa","dasdsasd","fegrr","hrhtt"});
    UnionFindSet<string>Set1(nums);
    Set1.
}
