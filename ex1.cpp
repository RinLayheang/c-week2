#include <iostream>
using namespace std;

int add(int a, int b){
    int result = a + b;
    cout << "add(" << a << ", " << b << ") = " << result << endl;
    return result;
}

int subtract(int a, int b){
    int result = a - b;
    cout << "subtract(" << a << ", " << b << ") = " << result << endl;
    return result;
}

int multiply(int a, int b){
    int result = a * b;
    cout << "multiply(" << a << ", " << b << ") = " << result << endl;
    return result;
}

int divide(int a, int b = 1){
    int result = a / b;
    cout << "divide(" << a << ", " << b << ") = " << result << endl;
    return result;
}


double add(double a, double b){
    double result = a + b;
    cout << "add(" << a << ", " << b << ") = " << result << endl;
    return result;
}

double subtract(double a, double b){
    double result = a - b;
    cout << "subtract(" << a << ", " << b << ") = " << result << endl;
    return result;
}

double multiply(double a, double b){
    double result = a * b;
    cout << "multiply(" << a << ", " << b << ") = " << result << endl;
    return result;
}

double divide(double a, double b = 1.0){
    double result = a / b;
    cout << "divide(" << a << ", " << b << ") = " << result << endl;
    return result;
}

int main()
{

    add(5, 3);
    subtract(10, 4);
    multiply(7, 6);
    divide(20, 4);
    divide(9);

    add(2.5, 4.2);
    subtract(10.5, 3.2);
    multiply(2.5, 3.0);
    divide(15.6, 3.0);
    divide(7.5);

    return 0;
}

