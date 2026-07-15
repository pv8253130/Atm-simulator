#include <iostream>
using namespace std;

int main() {
    int pin = 1234, enteredPin;
    double balance = 10000;
    int choice;
    double amount;

    cout << "====== ATM SIMULATOR =====\n";
    cout << "Enter 4-Digit PIN: ";
    cin >> enteredPin;

    if (enteredPin != pin) {
        cout << "Invalid PIN!" << endl;
        return 0;
    }

    do {
        cout << "===== ATM MENU =====\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Change PIN\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Current Balance: Rs. "<< balance << endl;
            break;

        case 2:
            cout << "Enter Deposit Amount: ";
            cin >> amount;
            balance += amount;
            cout << "Deposit Successful" << endl;
            break;

        case 3:
            cout << "Enter Withdraw Amount: ";
            cin >> amount;

            if (amount <= balance) {
                balance -= amount;
                cout << "Please Collect Your Cash." << endl;
            } else {
                cout << "Insufficient Balance" << endl;
            }
            break;

        case 4:
            cout << "Enter New PIN: ";
            cin >> pin;
            cout << "PIN Changed Successfully" << endl;
            break;

        case 5:
            cout << "Thank You for Using ATM" << endl;
            break;

        default:
            cout << "Invalid Choice" << endl;
        }

    } while (choice != 5);

    return 0;
}