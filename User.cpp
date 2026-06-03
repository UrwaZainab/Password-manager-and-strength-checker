#include "User.h"
#include <iostream>
#include <stdexcept>
using namespace std;

User::User()
{
    username = "admin";
    masterPassword = "admin123";
}

bool User::login(string u, string p)
{
    try
    {
        if(u == username && p == masterPassword)
        {
            cout << "Login Successful!\n";
            return true;
        }
        else
        {
            throw runtime_error("Invalid username or password!");
        }
    }
    catch(exception &e)
    {
        cout << "ERROR: " << e.what() << endl;
        return false;
    }
}

Vault& User::getVault()
{
    return vault;
}
