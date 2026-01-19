#include<iostream>
#include<map>
#include<unordered_map>
int main()
{
	std::map<int,int>hash1;
	std::unordered_map<int, int>hash2;
	hash1[2]=6;
	hash1[5]=1;
	hash1[8]=9;
	hash1[1]=10;
	hash1[3]=5;

	hash2[9]=20;
	hash2[5]=30;
	hash2[4]=40;
	hash2[20]=10;
	hash2[15]=30;

	for(auto item:hash1)
	{
		std::cout<<item.first<<":"<<item.second<<std::endl;
	}

	for(auto item:hash2)
	{
		std::cout<<item.first<<":"<<item.second<<std::endl;
	}


}
