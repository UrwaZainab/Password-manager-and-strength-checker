#include "Vault.h"
#include <iostream>

using namespace std;

Vault::Vault()
{
    for(int i = 0; i < SIZE; i++)
    {
        table[i] = NULL;
    }
}

int Vault::hashFunction(string key)
{
    int sum = 0;

    for(int i = 0; i < key.length(); i++)
    {
        sum += key[i];
    }

    return sum % SIZE;
}

void Vault::addEntry(string account,
                     string password,
                     string category)
{
    int index = hashFunction(account);

    Entry* temp = table[index];

    while(temp != NULL)
    {
        if(temp->account == account)
        {
            temp->password
                .updatePassword(password);

            cout << "Password Updated!"
                 << endl;

            return;
        }

        temp = temp->next;
    }

    Entry* node = new Entry;

    node->account = account;

    node->category = category;

    node->password = Password(password);

    node->next = table[index];

    table[index] = node;

    cout << "Password Added Successfully!"
         << endl;
}

void Vault::getPassword(string account)
{
    int index = hashFunction(account);

    Entry* temp = table[index];

    while(temp != NULL)
    {
        if(temp->account == account)
        {
            cout << "Password: "
                 << temp->password.getValue()
                 << endl;

            cout << "Strength: "
                 << temp->password.getStrength()
                 << endl;
            cout << "Level: "
     << temp->password
            .getStrengthLevel()
     << endl;

if(temp->password.getStrength() < 40)
{
    cout << "\nWARNING!" << endl;
    cout << "Weak Password Detected."
         << endl;
}      

            return;
        }

        temp = temp->next;
    }

    cout << "Account Not Found!"
         << endl;
}

void Vault::removeEntry(string account)
{
    int index = hashFunction(account);

    Entry* temp = table[index];

    Entry* prev = NULL;

    while(temp != NULL)
    {
        if(temp->account == account)
        {
            if(prev == NULL)
            {
                table[index] =
                    temp->next;
            }

            else
            {
                prev->next =
                    temp->next;
            }

            delete temp;

            cout << "Deleted Successfully!"
                 << endl;

            return;
        }

        prev = temp;

        temp = temp->next;
    }

    cout << "Account Not Found!"
         << endl;
}

void Vault::viewHistory(string account)
{
    int index = hashFunction(account);

    Entry* temp = table[index];

    while(temp != NULL)
    {
        if(temp->account == account)
        {
            temp->password
                .displayHistory();

            return;
        }

        temp = temp->next;
    }

    cout << "Account Not Found!"
         << endl;
}

void Vault::displayWeakPasswords()
{
    for(int i = 0; i < SIZE; i++)
    {
        Entry* temp = table[i];

        while(temp != NULL)
        {
            if(temp->password
                .getStrength() < 40)
            {
                cout << "Weak Account: "
                     << temp->account
                     << endl;
            }

            temp = temp->next;
        }
    }
}

void Vault::displayAll()
{
    for(int i = 0; i < SIZE; i++)
    {
        Entry* temp = table[i];

        while(temp != NULL)
        {
            cout << "Account: "
                 << temp->account
                 << endl;

            cout << "Category: "
                 << temp->category
                 << endl;

          cout << "Security Level: "
     << temp->password
            .getStrengthLevel()
     << endl;

            cout << "---------------------"
                 << endl;

            temp = temp->next;
        }
    }
}
void Vault::securityReport()
{
    int weakCount = 0;
    int mediumCount = 0;
    int strongCount = 0;

    for(int i = 0; i < SIZE; i++)
    {
        Entry* temp = table[i];

        while(temp != NULL)
        {
            int score =
            temp->password.getStrength();

            if(score < 40)
                weakCount++;

            else if(score < 70)
                mediumCount++;

            else
                strongCount++;

            temp = temp->next;
        }
    }

    cout << "\n==============================" << endl;
    cout << "      SECURITY REPORT" << endl;
    cout << "==============================" << endl;

    cout << "Weak Passwords   : "
         << weakCount << endl;

    cout << "Medium Passwords : "
         << mediumCount << endl;

    cout << "Strong Passwords : "
         << strongCount << endl;

    cout << "==============================" << endl;
}
void Vault::updatePassword(string account,
                           string newPassword)
{
    int index = hashFunction(account);

    Entry* temp = table[index];

    while(temp != NULL)
    {
        if(temp->account == account)
        {
            temp->password
                .updatePassword(newPassword);

            cout << "\nPassword Updated Successfully!"
                 << endl;

            cout << "New Strength Level: "
                 << temp->password
                    .getStrengthLevel()
                 << endl;

            return;
        }

        temp = temp->next;
    }

    cout << "Account Not Found!"
         << endl;
}

