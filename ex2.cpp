#include <iostream>
using namespace std;
double computeAverage(const int arr[], int size){
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}
int findMax(const int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}
int findMin(const int arr[], int size) {
    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

int main()
{
    int arr[100];
    int size;

    cout<<"enter size of array:";
    cin>>size;
    cout<<"enter number of elements:";
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    cout<<"average:"<<computeAverage(arr, size)<<endl;
    cout<<"max:"<<findMax(arr, size)<<endl;
    cout<<"min:"<<findMin(arr, size)<<endl;


    return 0;
}