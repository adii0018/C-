#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    
    Account(int accNum, string accHolder, double bal) : accountNumber(accNum), accountHolder(accHolder), balance(bal) {}

    int getAccountNumber() {
        return accountNumber;
    }

    string getAccountHolder() {
        return accountHolder;
    }

    double getBalance() { 
        return balance;
    }
    void setAccountNumber(int accNum) {
        accountNumber = accNum;
    }

    void setAccountHolder(string accHolder) {
        accountHolder = accHolder;
    }

    void setBalance(double bal) {
        balance = bal;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << " New Balance: " << balance << endl;f
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << " New Balance: " << balance << endl;
        } else {
            cout << "Invalid or insufficient funds for withdrawal." << endl;
        }
    }
}; 

int main() {
    
    Account acc(12345, "aditya", 1000.0);

    cout << "Account Number: " << acc.getAccountNumber() << endl;
    cout << "Account Holder: " << acc.getAccountHolder() << endl;
    cout << "Initial Balance: " << acc.getBalance() << endl;

    acc.deposit(500.0);

    acc.withdraw(300.0);
    cout << "Final Balance: " << acc.getBalance() << endl;

    return 0;
}
