#ifndef HISTORYNODE_H
#define HISTORYNODE_H

#include <string>
using namespace std;

struct HistoryNode
{
    string oldPassword;
    int score;
    HistoryNode* next;

    HistoryNode(string p, int s)
    {
        oldPassword = p;
        score = s;
        next = NULL;
    }
};

#endif
