#include <iostream>
#include <string>
using namespace std;
class Bank {
private:
    string accNumber;
    string accHolder;
    int currentBalance;
public:
    // Create account
    void createAccount(string name, string number, int balance) {
        accHolder = name;
        accNumber = number;
        currentBalance = balance;
    }
    // Deposit money
    void depositMoney(int money) {
        if (money > 0) {
            currentBalance += money;
            cout << "Deposit successful. Amount: " << money << endl;
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }
    // Withdraw money
    void withdrawMoney(int money) {
        if (money <= 0) {
            cout << "Invalid withdrawal amount.\n";
        } 
        else if (money > currentBalance) {
            cout << "Insufficient balance.\n";
        } 
        else {
            currentBalance -= money;
            cout << "Withdrawal successful. Amount: " << money << endl;
        }
    }
    // Check balance
    void checkBalance() {
        cout << "Current Balance: " << currentBalance << endl;
    }
    // Display account information
    void displayAccount() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Holder: " << accHolder << endl;
        cout << "Account Number: " << accNumber << endl;
        cout << "Current Balance: " << currentBalance << endl;
        cout << "------------------------\n";
    }
};
int main() {
    Bank account;
    // Create account
    account.createAccount("Ali Khan", "PK12345", 5000);
    // Perform transactions
    account.displayAccount();
    account.depositMoney(2000);
    account.withdrawMoney(3000);
    account.withdrawMoney(7000);   // invalid
    account.depositMoney(-500);    // invalid
    // Final status
    account.displayAccount();

    return 0;
}

