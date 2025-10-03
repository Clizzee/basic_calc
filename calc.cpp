#include <iostream>
using namespace std;

double add(double num1, double num2) {
    return num1 + num2;
}

double subtract(double num1, double num2) {
    return num1 - num2;
}

double multiply(double num1, double num2) {
    return num1 * num2;
}

double divide(double num1, double num2) {
    return num1/num2;
}

void inputNumbers(double &num1, double &num2) {
    cout <<"Num1: ";
   cin >> num1;
    cout <<"Num2: ";
   cin >> num2;
}

int main() {
    while (true) {
        int op;
        cout << "1 for addition. 2 for subtraction. 3 for multiplication. 4 for division" << endl;
        cout << "Select number for operation (1-4): ";

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cin >> op;

        if (op < 1 || op > 4) {
            cout << "Wrong input." << endl;
        } else {
            double num1, num2, result;
            inputNumbers(num1, num2);
            if (op == 1) {
                result = add(num1, num2);
            } else if (op == 2) {
                result = subtract(num1, num2);
            } else if (op == 3) {
                result = multiply(num1, num2);
            } else if (op == 4) {
                result = divide(num1, num2);
            }
            cout << "Result: " << result << endl;
        }
    }
}
