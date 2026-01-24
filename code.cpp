#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double num1, num2, result;
    char op;
    cout << "Welcome to the my calculator" << endl;
    while (true)
    {
        cout << "Use +, -, *, /, or e for exit: ";
        cin >> op;
        if (op == 'e')
            break;
        cout << "Enter the first number: ";
        cin >> num1;
        cout << "Enter the second number: ";
        cin >> num2;
        switch (op)
        {
            case '+':
                result = num1 + num2;
                cout << "Result of the sum is: " << result << endl;
                break;
            case '-':
                result = num1 - num2;
                cout << "Result of the difference is: " << result << endl;
                break;
            case '*':
                result = num1 * num2;
                cout << "Result of the multiplication is: " << result << endl;
                break;
            case '/':
                if (num2 != 0)
                    result = num1 / num2;
                else
                    cout << "Division by zero is not valid" << endl;
                break;
            default:
                cout << "Invalid operator, Please choose from the given options" << endl;
        }
    }
    return 0;
}
