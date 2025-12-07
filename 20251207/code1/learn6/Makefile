all:server client
server:TcpServer.cc
	g++ -o server TcpServer.cc -pthread -std=c++17
client:TcpClient.cc
	g++ -o client TcpClient.cc -pthread -std=c++17
.PHONY:clean
clean:
	rm client server