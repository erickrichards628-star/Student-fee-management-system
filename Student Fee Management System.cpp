#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    // Input student details and current balance
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, studentName);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter current fee balance: ";
        cin >> feeBalance;
    }

    // Deduct payment amount from fee balance
    void makePayment(double amount) {
        if (amount <= 0.0) {
            cout << "Invalid payment amount.\n";
        } else if (amount > feeBalance) {
            cout << "Payment exceeds balance. Paying full remaining balance of " << feeBalance << ".\n";
            feeBalance = 0.0;
        } else {
            feeBalance -= amount;
            cout << "Payment of " << amount << " recorded.\n";
        }
    }

    // Show updated fee status
    void displayStatus() const {
        cout << fixed << setprecision(2);
        cout << "\n--- Student Fee Status ---\n";
        cout << "Name             : " << studentName << "\n";
        cout << "Admission Number : " << admissionNumber << "\n";
        cout << "Remaining Balance: " << feeBalance << "\n";
        cout << "--------------------------\n";
    }
};

int main() {
    Student student1;
    double payment;

    student1.inputStudent();
    student1.displayStatus();

    cout << "\nEnter fee payment amount: ";
    cin >> payment;
    student1.makePayment(payment);

    student1.displayStatus();

    return 0;
}