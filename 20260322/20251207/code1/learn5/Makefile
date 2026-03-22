exe:client server
client:UdpClient.cc 
	g++ -o client UdpClient.cc -lpthread
server:UdpServer.cc 
	g++ -o server UdpServer.cc -lpthread -std=c++17
.PHONY:clean
clean:
	rm -f client server