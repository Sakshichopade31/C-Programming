#include <iostream>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    string ownerName;
    int accountNumber;
    double balance;

public:
    BankAccount(string name, int accNo, double initialBalance) {
        ownerName = name;
        accountNumber = accNo;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "\n❌ Invalid deposit amount!\n";
            return;
        }
        balance += amount;
        cout << "\n✅ ₹" << fixed << setprecision(2) << amount << " deposited successfully!\n";
        cout << "   New Balance: ₹" << balance << "\n";
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "\n❌ Invalid withdrawal amount!\n";
            return;
        }
        if (amount > balance) {
            cout << "\n❌ Insufficient balance! Available: ₹" << balance << "\n";
            return;
        }
        balance -= amount;
        cout << "\n✅ ₹" << fixed << setprecision(2) << amount << " withdrawn successfully!\n";
        cout << "   Remaining Balance: ₹" << balance << "\n";
    }

    void checkBalance() {
        cout << "\n=============================\n";
        cout << "  Account Holder : " << ownerName << "\n";
        cout << "  Account Number : " << accountNumber << "\n";
        cout << "  Balance        : ₹" << fixed << setprecision(2) << balance << "\n";
        cout << "=============================\n";
    }
};

int main() {
    string name;
    double initialDeposit;

    cout << "===== Welcome to My Bank =====\n";
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter initial deposit amount: ₹";
    cin >> initialDeposit;

    BankAccount account(name, 100101, initialDeposit);

    int choice;
    double amount;

    do {
        cout << "\n===== MAIN MENU =====\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter deposit amount: ₹";
                cin >> amount;
                account.deposit(amount);
                break;
            case 2:
                cout << "Enter withdrawal amount: ₹";
                cin >> amount;
                account.withdraw(amount);
                break;
            case 3:
                account.checkBalance();
                break;
            case 4:
                cout << "\n👋 Thank you for using KodBud Bank. Goodbye!\n";
                break;
            default:
                cout << "\n❌ Invalid choice! Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}