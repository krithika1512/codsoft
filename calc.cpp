
#include <iostream>
using namespace std;

int main() {
    double num1, num2, result;
    char op;
    char choice;

    cout << "===== Simple Calculator =====" << endl;

    do {
        cout << "\nEnter first number: ";
        cin >> num1;

        cout << "Choose an operation (+, -, *, /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> num2;

        bool validOperation = true;

        switch (op) {
            case '+':
                result = num1 + num2;
                break;
            case '-':
                result = num1 - num2;
                break;
            case '*':
                result = num1 * num2;
                break;
            case '/':
                if (num2 == 0) {
                    cout << "Error: Division by zero is not allowed." << endl;
                    validOperation = false;
                } else {
                    result = num1 / num2;
                }
                break;
            default:
                cout << "Error: Invalid operator." << endl;
                validOperation = false;
        }

        if (validOperation) {
            cout << "Result: " << num1 << " " << op << " " << num2
                 << " = " << result << endl;
        }

        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Thank you for using the calculator!" << endl;
    return 0;
}
