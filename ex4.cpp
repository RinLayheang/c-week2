#include <iostream>
using namespace std;
int sumRow(const int mat[][3], int row) {
    int sum = 0;
    for (int i = 0; i < 3; i++) {
        sum += mat[row-1][i];
    }
    cout << "Sum of row " << row << ": "<<sum << endl;
    return sum;
}
int sumCol(const int mat[][3], int col) {
    int sum = 0;
    cout << "Sum of col " << col << ": ";
    for (int i = 0; i < 3; i++) {
        sum += mat[i][col-1];
    }
    cout << "Sum of col " << col << ": "<<sum << endl;
    return sum;
}

int main()
{
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    sumRow(matrix, 1);
    sumRow(matrix, 2);
    sumRow(matrix, 3);
    sumCol(matrix, 1);
    sumCol(matrix, 2);
    sumCol(matrix, 3);

    return 0;
}