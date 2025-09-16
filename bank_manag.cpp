#include <bits/stdc++.h>
using namespace std;

class Account {
    int acc_no;
    string name;
    double balance;

public:
    // constructor
    Account(int acc_no, string name, double balance) {
        this->acc_no = acc_no;
        this->name = name;
        this->balance = balance;
    }

    int getAccNo() { return acc_no; }
    string getName() { return name; }
    double getBalance() { return balance; }

    void deposit(double amount) {
        balance += amount;
        cout << "Amount Deposited Successfully!\n";
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;
            cout << "Amount Withdrawn Successfully!\n";
        }
    }

    void display() {
        cout << "Account No: " << acc_no << "\n";
        cout << "Name: " << name << "\n";
        cout << "Balance: " << balance << "\n";
    }
};

class Bank {
    vector<Account> accounts;

public:
    void createAccount(int acc_no, string name, double balance) {
        accounts.push_back(Account(acc_no, name, balance));
        cout << "Account Created Successfully!\n";
    }

    void depositMoney(int acc_no, double amount) {
        for (auto &acc : accounts) {
            if (acc.getAccNo() == acc_no) {
                acc.deposit(amount);
                return;
            }
        }
        cout << "Account Not Found!\n";
    }

    void withdrawMoney(int acc_no, double amount) {
        for (auto &acc : accounts) {
            if (acc.getAccNo() == acc_no) {
                acc.withdraw(amount);
                return;
            }
        }
        cout << "Account Not Found!\n";
    }

    void displayAccount(int acc_no) {
        for (auto &acc : accounts) {
            if (acc.getAccNo() == acc_no) {
                acc.display();
                return;
            }
        }
        cout << "Account Not Found!\n";
    }

    void displayAllAccounts() {
        for (auto &acc : accounts) {
            acc.display();
            cout << "-------------------------\n";
        }
    }
};

int main() {
    Bank bank;
    int choice, acc_no;
    string name;
    double balance, amount;

    while (true) {
        cout << "\n===== Bank Management System =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Display Account\n";
        cout << "5. Display All Accounts\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Account Number: ";
            cin >> acc_no;
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Initial Balance: ";
            cin >> balance;
            bank.createAccount(acc_no, name, balance);
            break;

        case 2:
            cout << "Enter Account Number: ";
            cin >> acc_no;
            cout << "Enter Amount to Deposit: ";
            cin >> amount;
            bank.depositMoney(acc_no, amount);
            break;

        case 3:
            cout << "Enter Account Number: ";
            cin >> acc_no;
            cout << "Enter Amount to Withdraw: ";
            cin >> amount;
            bank.withdrawMoney(acc_no, amount);
            break;

        case 4:
            cout << "Enter Account Number: ";
            cin >> acc_no;
            bank.displayAccount(acc_no);
            break;

        case 5:
            bank.displayAllAccounts();
            break;

        case 6:
            cout << "Exiting... Thank you!\n";
            exit(0);

        default:
            cout << "Invalid Choice! Try Again.\n";
        }
    }
    return 0;
}
