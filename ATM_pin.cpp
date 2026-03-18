#include <iostream>
using namespace std;

class ATM
{
private:
    int pin;
    double balance;

public:
    // Constructor
    ATM();

    void welcomeScreen();
    void menu();
    void checkBalance();
    void deposit();
    void withdraw();
};

//constructor definition using scope resolution
ATM::ATM()
{
    pin = 12345;      // Default ATM PIN
    balance = 10000;  // Initial balance
}

// Function to display welcome screen
void ATM::welcomeScreen()
{
    
    cout << "--------------------------------------\n";
    cout << "       WELCOME TO ATM MACHINE\n";
    cout << "--------------------------------------\n";
}

// Function to display menu options
void ATM::menu()
{
    int choice;

    do
    {
        cout << "\n========= ATM MENU =========\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                checkBalance();
                break;

            case 2:
                deposit();
                break;

            case 3:
                withdraw();
                break;

            case 4:
                cout << "Thank you for using ATM!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 4);  // Loop until user exits
}

// Function to check balance
void ATM::checkBalance()
{
    cout << "Your Current Balance: " << balance << endl;
}

// Function to deposit money
void ATM::deposit()
{
    double amount;

    cout << "Enter amount to deposit: ";
    cin >> amount;

    balance += amount;

    cout << "Amount deposited successfully.\n";
}

// Function to withdraw money
void ATM::withdraw()
{
    double amount;

    cout << "Enter amount to withdraw: ";
    cin >> amount;

    if(amount > balance)
    {
        cout << "Insufficient Balance!\n";
    }
    else
    {
        balance -= amount;
        cout << "Please collect your cash.\n";
    }
}

// Main Function
int main()
{
    ATM obj;
    int enteredPin;

    obj.welcomeScreen();

    cout << "Enter ATM PIN: ";
    cin >> enteredPin;

    if(enteredPin == 12345)
    {
        obj.menu();
    }
    else
    {
        cout << "Incorrect PIN. Access Denied!\n";
    }

    return 0;
}
