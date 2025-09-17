#pragma once
#include <string>
#include <cstdio>
#include <set>
#include "Command.hpp"
#include "InetAddr.hpp"
#include "Log.hpp"
using namespace std;
using namespace LogModule;

class Command
{
public:
    Command()
    {
        _whiteListCommands.insert("ls");
        _whiteListCommands.insert("pwd");
        _whiteListCommands.insert("ls -l");
        _whiteListCommands.insert("touch haha.txt");
        _whiteListCommands.insert("who");
        _whiteListCommands.insert("whiami");
    }
private:
    set<string> _whiteListCommands;
};