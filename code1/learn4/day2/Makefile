all: udpclient udpserver
udpclient: udpclient.cc
	g++ -o udpclient udpclient.cc 
udpserver: udpserver.cc
	g++ -o udpserver udpserver.cc -std=c++17
.PHONY: clean
clean:
	rm -f udpclient udpserver