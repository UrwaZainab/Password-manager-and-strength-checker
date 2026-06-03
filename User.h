#ifndef USER_H
#define USER_H

#include "Vault.h"
#include <string>
using namespace std;

class User
{
private:
    string username;
    string masterPassword;
    Vault vault;

public:
    User();

    bool login(string u, string p);

    Vault& getVault();
};

#endif
