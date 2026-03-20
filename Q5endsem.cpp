#include <iostream>
using namespace std;

class Matrix {
private:
    int mat[2][2];  // 2x2 matrix

public:
    // Input function
    void input() {
        cout << "Enter 4 elements for the matrix:" << endl;
        for (int i = 0; i < 2; ++i)
            for (int j = 0; j < 2; ++j)
                cin >> mat[i][j];
    }

    // Overloading + operator using friend function
    friend Matrix operator+(Matrix a, Matrix b) {
        Matrix temp;
        for (int i = 0; i < 2; ++i)
            for (int j = 0; j < 2; ++j)
                temp.mat[i][j] = a.mat[i][j] + b.mat[i][j];
        return temp;
    }

    // Friend function to print matrix
    friend void printMatrix(Matrix temp) {
        cout << "Matrix:" << endl;
        for (int i = 0; i < 2; ++i) {
            for (int j = 0; j < 2; ++j)
                cout << temp.mat[i][j] << " ";
            cout << endl;
        }
    }
};

int main() {
    Matrix m1, m2, result;

    cout << "Enter elements for first matrix:" << endl;
    m1.input();

    cout << "Enter elements for second matrix:" << endl;
    m2.input();

    // Add matrices using overloaded +
    result = m1 + m2;

    cout << "Result of matrix addition:" << endl;
    printMatrix(result);

    return 0;
}
