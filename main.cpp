#include <iostream>
#include <cstdlib>
#include "User.h"

using namespace std;

int main()
{
    system("color 0B");

    User user;

    cout << "==========================================" << endl;
    cout << "     PASSWORD VAULT & SECURITY SYSTEM     " << endl;
    cout << "==========================================" << endl;

    string username, password;

    int attempts = 3;
    bool loggedIn = false;

    while(attempts > 0)
    {
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        if(user.login(username, password))
        {
            loggedIn = true;

            cout << "\nLogin Successful!" << endl;

            break;
        }

        attempts--;

        cout << "\nLogin Failed!" << endl;
        cout << "Attempts Remaining: "
             << attempts
             << endl;
    }

    if(!loggedIn)
    {
        cout << "\nSYSTEM LOCKED!" << endl;
        cout << "Too Many Failed Attempts."
             << endl;

        return 0;
    }

    int choice;

    string account;
    string pass;
    string category;

    do
    {
        cout << "\n==========================================" << endl;
        cout << "     PASSWORD VAULT & SECURITY SYSTEM     " << endl;
        cout << "==========================================" << endl;
        cout << "1. Add New Password" << endl;
        cout << "2. Retrieve Password" << endl;
        cout << "3. Update Password" << endl;
        cout << "4. Delete Account" << endl;
        cout << "5. View Password History" << endl;
        cout << "6. Security Report" << endl;
        cout << "7. Display All Accounts" << endl;
        cout << "8. Exit" << endl;
        cout << "==========================================" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                cout << "\nExamples of Accounts:" << endl;
                cout << "- gmail" << endl;
                cout << "- facebook" << endl;
                cout << "- instagram" << endl;
                cout << "- netflix" << endl;
                cout << "- nayapay" << endl;

                cout << "\nExamples of Categories:" << endl;
                cout << "- Email" << endl;
                cout << "- Social" << endl;
                cout << "- Banking" << endl;
                cout << "- Gaming" << endl;
                cout << "- Shopping" << endl;

                cout << "\nEnter Account: ";
                cin >> account;

                cout << "Enter Password: ";
                cin >> pass;

                cout << "Enter Category: ";
                cin >> category;

                user.getVault().addEntry(account,
                                         pass,
                                         category);

                break;

            case 2:

                cout << "Enter Account: ";
                cin >> account;

                user.getVault().getPassword(account);

                break;

            case 3:

                cout << "Enter Account: ";
                cin >> account;

                cout << "Enter New Password: ";
                cin >> pass;

                user.getVault().updatePassword(account,
                                               pass);

                break;

            case 4:

                cout << "Enter Account: ";
                cin >> account;

                user.getVault().removeEntry(account);

                break;

            case 5:

                cout << "Enter Account: ";
                cin >> account;

                user.getVault().viewHistory(account);

                break;

            case 6:

                user.getVault().securityReport();

                break;

            case 7:

                user.getVault().displayAll();

                break;

            case 8:

                cout << "\n==================================" << endl;
                cout << " Thank You For Using Our System " << endl;
                cout << "==================================" << endl;

                break;

            default:

                cout << "\nInvalid Choice!" << endl;
        }

    }
    while(choice != 8);

    return 0;
}
