#ifndef VAULT_H
#define VAULT_H

#include "Password.h"

using namespace std;

class Vault
{
private:

    static const int SIZE = 10;

    struct Entry
    {
        string account;
        string category;

        Password password;

        Entry* next;
    };

    Entry* table[SIZE];

public:

    Vault();

    int hashFunction(string key);

    void addEntry(string account,
                  string password,
                  string category);

    void getPassword(string account);

    void removeEntry(string account);

    void viewHistory(string account);

    void displayWeakPasswords();

    void displayAll();

    void securityReport();

    void updatePassword(string account,
                        string newPassword);
};

#endif
