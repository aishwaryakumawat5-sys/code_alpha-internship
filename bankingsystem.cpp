#include <iostream>
#include <vector>
using namespace std;

// Bank Account Class
class Account {
private:
    int accountNumber;
    string name;
    float balance;

public:
    // Create Account
    void createAccount() {
        cout << "\nEnter Account Number: ";
        cin >> accountNumber;

        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, name);

        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    // Deposit Money
    void deposit() {
        float amount;

        cout << "\nEnter Amount to Deposit: ";
        cin >> amount;

        balance += amount;

        cout << "Amount Deposited Successfully!" << endl;
    }

    // Withdraw Money
    void withdraw() {
        float amount;

        cout << "\nEnter Amount to Withdraw: ";
        cin >> amount;

        if (amount > balance) {
            cout << "Insufficient Balance!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawal Successful!" << endl;
        }
    }

    // Display Account Details
    void display() {
        cout << "\n===== Account Details =====" << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Customer Name  : " << name << endl;
        cout << "Balance        : " << balance << endl;
    }
};

int main() {
    Account acc;
    int choice;

    while (true) {
        cout << "\n===== Banking System =====" << endl;
        cout << "1. Create Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Display Account Details" << endl;
        cout << "5. Exit" << endl;

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            acc.createAccount();
            break;

        case 2:
            acc.deposit();
            break;

        case 3:
            acc.withdraw();
            break;

        case 4:
            acc.display();
            break;

        case 5:
            cout << "\nThank You for Using Banking System!" << endl;
            return 0;

        default:
            cout << "\nInvalid Choice!" << endl;
        }
    }

    return 0;
}