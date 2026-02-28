#include <iostream>
using namespace std;

int main() {
    double a,b;
    char operation;
    cout << "enter the first number : \n";
    cin >> a;
	cout << "enter the second number : \n";
    cin >> b ;
    cout << "enter the operation you want to perform (+,-,*,/): \n";
    cin >> operation;
    double result = 0;
    bool validoperation = true;

    switch (operation){
    case '+':
        result = a + b;
        cout << a << "+" << b << " =" << result << endl;
        break;
	case '-':
        result = a - b;
        cout << a << "-" << b << "=" << result << endl;
        break;
    case '*':
         result = a * b;
         cout << a << "*" << b << "=" << result << endl;
         break;
     case '/':
         if (b != 0) {
             result = a / b;
             cout << a << "/" << b << "=" << result << endl;
         }         else {
             cout << "error : cannot divide by zero ! " << endl;
         }
         break;
     default:
         cout << "invalid operation ! " << endl;
         validoperation = false;
         break;
    }

    return 0;
}