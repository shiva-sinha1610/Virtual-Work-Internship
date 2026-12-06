#include <iostream>
#include <cmath>
using namespace std;

// 1. Addition
double add(double a, double b)
{
    return a + b;
}

// 2. Subtraction
double subtract(double a, double b)
{
    return a - b;
}

// 3. Multiplication
double multiply(double a, double b)
{
    return a * b;
}

// 4. Division
double divide(double a, double b)
{
    if (b == 0)
    {
        cout << "Error: Cannot divide by zero!\n";
        return 0;
    }
    return a / b;
}

// 5. Remainder
int remainder(int a, int b)
{
    if (b == 0)
    {
        cout << "Error: Cannot divide by zero!\n";
        return 0;
    }
    return a % b;
}

// 6. Power
double power(double a, int b)
{
    double result = 1;

    for (int i = 1; i <= abs(b); i++)
    {
        result = result * a;
    }

    if (b < 0)
        return 1.0 / result;

    return result;
}

// 7. Square Root
double squareRoot(double n)
{
    if (n < 0)
    {
        cout << "Error: Invalid input!\n";
        return 0;
    }

    return sqrt(n);
}

// 8. Factorial
long long factorial(int n)
{
    if (n < 0)
    {
        cout << "Error: Invalid input!\n";
        return 0;
    }

    long long fact = 1;

    for (int i = n; i >= 1; i--)
    {
        fact = fact * i;
    }

    return fact;
}

// Main Function
int main()
{
    int choice;
    double a, b, result;
    int n, x, y;

    do
    {
        cout << "\n================================\n";
        cout << "      SCIENTIFIC CALCULATOR\n";
        cout << "================================\n";

        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Modulus\n";
        cout << "6. Power\n";
        cout << "7. Square Root\n";
        cout << "8. Factorial\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            case 2:
            case 3:
            case 4:
            {
                cout << "Enter two numbers: ";
                cin >> a >> b;

                if (choice == 1)
                    cout << "Result: " << add(a, b);

                else if (choice == 2)
                    cout << "Result: " << subtract(a, b);

                else if (choice == 3)
                    cout << "Result: " << multiply(a, b);

                else
                    cout << "Result: " << divide(a, b);

                break;
            }

            case 5:
                cout << "Enter two integers: ";
                cin >> x >> y;
                cout << "Result: " << remainder(x, y);
                break;

            case 6:
                cout << "Enter base and exponent: ";
                cin >> a >> n;
                cout << "Result: " << power(a, n);
                break;

            case 7:
                cout << "Enter a number: ";
                cin >> a;
                cout << "Result: " << squareRoot(a);
                break;

            case 8:
                cout << "Enter a number: ";
                cin >> n;
                cout << "Factorial: " << factorial(n);
                break;

            case 9:
                cout << "Thank you for using the calculator!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

        cout << "\n";

    } while (choice != 9);

    return 0;
}