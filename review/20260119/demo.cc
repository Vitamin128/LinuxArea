#include<iostream>
#include<map>
#include<unordered_map>
#include<thread>
#include<future>
#include<chrono>
void task(std::promise<int>prom)
{//12122331
	std::this_thread::sleep_for(std::chrono::seconds(2));
	int result=10+20;
	std::cout<<"子线程计算完成,设置promise的值..."<<std::endl;//151514
	prom.set_value(10);
}
int main()
{
	std::promise<int>prom;
	std::future<int>fut=prom.get_future();
	// std::thread t(task,prom);

	std::thread t(task,std::move(prom));
	std::cout<<"主线程等待结果中..."<<std::endl;
	int val=fut.get();
	std::cout<<"主线程拿到结果:"<<val<<std::endl;
	t.join();
	return 0;
}
