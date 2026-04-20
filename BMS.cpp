#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Helper macro to clear cin buffer after every input
#define CLEAR_BUFFER cin.ignore(numeric_limits<streamsize>::max(), '\n')

class BankAccount {
private:
    int accountNumber;
    string name;
    float balance;
    bool isCreated;

public:
    BankAccount() : accountNumber(0), balance(0.0f), isCreated(false) {}

    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        CLEAR_BUFFER;                   

        cout << "Enter Name: ";
        getline(cin, name);             

        cout << "Enter Initial Balance: ";
        cin >> balance;
        CLEAR_BUFFER;                   

        isCreated = true;
        cout << "Account Created Successfully!\n";
    }

    void deposit() {
        if (!isCreated) { cout << "Pehle account banayein!\n"; return; }
        float amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        CLEAR_BUFFER;                   
        if (amount <= 0) { cout << "Invalid amount!\n"; return; }
        balance += amount;
        cout << "Amount Deposited Successfully!\n";
    }

    void withdraw() {
        if (!isCreated) { cout << "Pehle account banayein!\n"; return; }
        float amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;
        CLEAR_BUFFER;                  
        if (amount <= 0) { cout << "Invalid amount!\n"; return; }
        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;
            cout << "Amount Withdrawn Successfully!\n";
        }
    }

    void display() {
        if (!isCreated) { cout << "Pehle account banayein!\n"; return; }
        cout << "\nAccount Number : " << accountNumber;
        cout << "\nName           : " << name;
        cout << "\nBalance        : " << balance << endl;
    }
};

int main() {
    BankAccount acc;
    int choice;

    do {
        cout << "\n--- Bank Management System ---\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Display Details\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        CLEAR_BUFFER;                 

        switch(choice) {
            case 1: acc.createAccount(); break;
            case 2: acc.deposit();       break;
            case 3: acc.withdraw();      break;
            case 4: acc.display();       break;
            case 5: cout << "Thank You!\n"; break;
            default: cout << "Invalid Choice!\n";
        }

    } while(choice != 5);

    return 0;
}