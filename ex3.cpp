#include <iostream>
using namespace std;
int factorialTter(int n){
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}
int factorialRec(int n){
    if (n == 0) {
        return 1;
    } else {
        return n * factorialRec(n - 1);
    }
}

int main()
{
    int n;
    cout<<"Enter a number:";
    cin>>n;
    cout<<"Factorial (iterative): "<<factorialTter(n)<<endl;
    cout<<"Factorial (recursive): "<<factorialRec(n)<<endl;

    return 0;
}