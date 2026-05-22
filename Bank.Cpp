#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string name;
    float balance;

public:
    void createAccount();
    void displayAccount();
    void depositMoney();
    void withdrawMoney();
    int getAccountNumber();
};

// Create Account
void BankAccount::createAccount() {
    cout << "\nEnter Account Number: ";
    cin >> accountNumber;
    cin.ignore();

    cout << "Enter Account Holder Name: ";
    getline(cin, name);

    cout << "Enter Initial Balance: ";
    cin >> balance;

    ofstream file("bank.txt", ios::app);

    file << accountNumber << endl;
    file << name << endl;
    file << balance << endl;

    file.close();

    cout << "\nAccount Created Successfully!\n";
}

// Display Account
void BankAccount::displayAccount() {
    cout << "\nAccount Number : " << accountNumber;
    cout << "\nAccount Holder : " << name;
    cout << "\nBalance         : " << balance << endl;
}

// Deposit Money
void BankAccount::depositMoney() {
    float amount;

    cout << "\nEnter Deposit Amount: ";
    cin >> amount;

    balance += amount;

    cout << "\nAmount Deposited Successfully!";
    cout << "\nUpdated Balance: " << balance << endl;
}

// Withdraw Money
void BankAccount::withdrawMoney() {
    float amount;

    cout << "\nEnter Withdraw Amount: ";
    cin >> amount;

    if (amount > balance) {
        cout << "\nInsufficient Balance!\n";
    } else {
        balance -= amount;

        cout << "\nAmount Withdrawn Successfully!";
        cout << "\nRemaining Balance: " << balance << endl;
    }
}

// Get Account Number
int BankAccount::getAccountNumber() {
    return accountNumber;
}

int main() {
    BankAccount acc;
    int choice;

    do {
        cout << "\n====== BANK MANAGEMENT SYSTEM ======\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Display Account\n";
        cout << "5. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            acc.createAccount();
            break;

        case 2:
            acc.depositMoney();
            break;

        case 3:
            acc.withdrawMoney();
            break;

        case 4:
            acc.displayAccount();
            break;

        case 5:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
