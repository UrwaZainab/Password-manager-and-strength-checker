#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>
#include "HistoryNode.h"

using namespace std;

class Password
{
private:

    string value;
    int strength;

public:

    HistoryNode* historyHead;

    Password();
    Password(string val);

    int calculateStrength();

    string getStrengthLevel();

    void displayHistory();

    string getValue();

    int getStrength();

    void updatePassword(string newPass);
};

#endif
