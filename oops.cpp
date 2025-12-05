#include <iostream>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;

public:
    BankAccount() {
        accountNumber = "";
        balance = 0;
    }

    BankAccount(string acc) {
        accountNumber = acc;
        balance = 0;
    }

    void create(string acc) {
        accountNumber = acc;
        balance = 0;
    }

    string getAccNumber() {
        return accountNumber;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance." << endl;
        }
    }

    void checkBalance() {
        cout << "Account: " << accountNumber 
             << " | Balance: " << balance << endl;
    }
};

int main() {
    BankAccount accounts[100];
    int totalAccounts = 0;
    int choice;

    do {
        cout << "\n===== BANK MENU =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string acc;
            cout << "Enter new account number: ";
            cin >> acc;

            accounts[totalAccounts].create(acc);
            totalAccounts++;

            cout << "Account created!\n";
        }

        else if (choice == 2) {
            string acc;
            double amount;
            cout << "Enter account number: ";
            cin >> acc;

            bool found = false;
            for (int i = 0; i < totalAccounts; i++) {
                if (accounts[i].getAccNumber() == acc) {
                    cout << "Enter amount to deposit: ";
                    cin >> amount;
                    accounts[i].deposit(amount);
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found.\n";
        }

        else if (choice == 3) {
            string acc;
            double amount;
            cout << "Enter account number: ";
            cin >> acc;

            bool found = false;
            for (int i = 0; i < totalAccounts; i++) {
                if (accounts[i].getAccNumber() == acc) {
                    cout << "Enter amount to withdraw: ";
                    cin >> amount;
                    accounts[i].withdraw(amount);
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found.\n";
        }

        else if (choice == 4) {
            string acc;
            cout << "Enter account number: ";
            cin >> acc;

            bool found = false;
            for (int i = 0; i < totalAccounts; i++) {
                if (accounts[i].getAccNumber() == acc) {
                    accounts[i].checkBalance();
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found.\n";
        }

        else if (choice == 5) {
            cout << "Exiting program...\n";
            break;
        }

        else {
            cout << "Invalid option.\n";
        }

    } while (true);

    return 0;
}
