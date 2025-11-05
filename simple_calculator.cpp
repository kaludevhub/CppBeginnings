#include <iostream>
using namespace std;

int main() {
    char op, play_again;
    double num1, num2;

    cout << "Welcome to Kalu's Calculator\n";
    cout << "Enter operation (+, -, *, /): ";
    cin >> op;

    cout << "Enter two numbers: (Press Enter key after first number)\n";
    cin >> num1 >> num2;
    
    switch(op) {
        case '+': cout << "Result: " << num1 + num2 << endl; break;
        case '-': cout << "Result: " << num1 - num2 << endl; break;
        case '*': cout << "Result: " << num1 * num2 << endl; break;
        case '/':
            if (num2 != 0)
                cout << "Result: " << num1 / num2 << endl;
            else
                cout << "Error: Cannot divide by zero \n";
            break;
        default: cout << "Invalid operator \n";
    }

choice:
    cout << "Do you want to play again (Y/N)\n";
    cin >> play_again;


    switch(play_again) {
        case 'Y': main();
        case 'N': cout << "Thanks for playing\n"; break;
        default: cout << "Invalid input\n"; goto choice;
    
    }

    return 0;
}
