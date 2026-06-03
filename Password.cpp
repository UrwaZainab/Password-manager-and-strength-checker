#include "Password.h"
#include <iostream>
#include <cctype>

using namespace std;

Password::Password()
{
    value = "";
    strength = 0;
    historyHead = NULL;
}

Password::Password(string val)
{
    value = val;
    historyHead = NULL;
    strength = calculateStrength();
}

int Password::calculateStrength()
{
    int score = 0;

    bool upper = false;
    bool lower = false;
    bool digit = false;
    bool special = false;

    for(int i = 0; i < value.length(); i++)
    {
        char c = value[i];

        if(isupper(c))
            upper = true;

        else if(islower(c))
            lower = true;

        else if(isdigit(c))
            digit = true;

        else
            special = true;
    }

    int len = value.length();

    if(len >= 8)
        score += 20;

    if(len >= 12)
        score += 10;

    if(upper)
        score += 15;

    if(lower)
        score += 10;

    if(digit)
        score += 15;

    if(special)
        score += 20;

    return score;
}

string Password::getStrengthLevel()
{
    if(strength < 40)
        return "WEAK";

    else if(strength < 70)
        return "MEDIUM";

    else
        return "STRONG";
}

void Password::displayHistory()
{
    HistoryNode* temp = historyHead;

    while(temp != NULL)
    {
        cout << "Old Password: "
             << temp->oldPassword
             << endl;

        cout << "Strength Score: "
             << temp->score
             << endl;

        cout << "----------------------"
             << endl;

        temp = temp->next;
    }
}

string Password::getValue()
{
    return value;
}

int Password::getStrength()
{
    return strength;
}

void Password::updatePassword(string newPass)
{
    HistoryNode* node =
    new HistoryNode(value, strength);

    node->next = historyHead;

    historyHead = node;

    value = newPass;

    strength = calculateStrength();
}
