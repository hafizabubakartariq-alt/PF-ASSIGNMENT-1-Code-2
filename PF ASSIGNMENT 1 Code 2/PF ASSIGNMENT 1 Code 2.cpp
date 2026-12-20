// Name: Abu Bakar Tariq // Roll No: 34
#include <iostream> 
using namespace std;
int main() {
    int balance = 10000;     int pin, attempts = 0;     bool pinOk = false;
    do {
        cout << "Enter PIN: ";
        cin >> pin;         attempts++;         if (pin == 4321) {
            pinOk = true;
        }
        else if (attempts == 2) {
            cout << "Wrong PIN (1 attempt left)" << endl;
        }
        else if (attempts < 3) {
            cout << "Wrong PIN (" << 3 - attempts << " attempts left)" << endl;
        }
    } while (!pinOk && attempts < 3);
    if (!pinOk) {
        cout << "Card blocked" << endl;
        return 0;
    }
    int choice;     do {
        cout << "1 Balance  2 Withdraw  3 Deposit  0 Exit" << endl;
        cout << "Choice: ";         cin >> choice;
        if (choice == 1) {
            cout << "Balance: Rs. " << balance << endl;
        }
        else if (choice == 2) {
            int amount;             cout << "Amount: ";             cin >> amount;             if (amount <= 0) {
                cout << "Invalid amount: must be greater than 0" << endl;
            }
            else if (amount % 500 != 0) {
                cout << "Invalid amount: must be a multiple of 500" << endl;
            }
            else if (amount > balance) {
                cout << "Invalid amount: not enough balance" << endl;
            }
            else {
                balance = balance - amount;
                cout << "Please collect Rs. " << amount << ". New balance: Rs. " << balance <<
                    endl;
            }
        }
        else if (choice == 3) {
            int amount;             cout << "Amount: ";             cin >> amount;             if (amount <= 0) {
                cout << "Invalid amount: must be greater than 0" << endl;
            }
            else {
                balance = balance + amount;
                cout << "Deposited Rs. " << amount << ". New balance: Rs. " << balance << endl;
            }
        }
        else if (choice == 0) {
            cout << "Thank you" << endl;
        }
        else {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
    return 0;
}
