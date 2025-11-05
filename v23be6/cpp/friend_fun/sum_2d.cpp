#include <iostream>
using namespace std;

class Matrix 
{
    int rows, cols;
    int **data;

public:
    Matrix(int r, int c) {
        rows = r;
        cols = c;
        data = new int*[rows];
        for (int i = 0; i < rows; ++i) {
            data[i] = new int[cols];
        }
    }

    void inputMatrix() {
        cout << "Enter the elements of the matrix:" << endl;
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                cin >> data[i][j];
            }
        }
    }

    friend Matrix addMatrices(const Matrix &m1, const Matrix &m2);

    void displayMatrix() {
        cout << "Resultant Matrix:" << endl;
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                cout << data[i][j] << " ";
            }
            cout << endl;
        }
    }

    ~Matrix() {
        for (int i = 0; i < rows; ++i) {
            delete[] data[i];
        }
        delete[] data;
    }
};

Matrix addMatrices(const Matrix &m1, const Matrix &m2) {
    if (m1.rows != m2.rows || m1.cols != m2.cols) {
        cerr << "Matrices are not of the same size. Addition not possible." << endl;
        exit(1);
    }

    Matrix result(m1.rows, m1.cols);

    for (int i = 0; i < m1.rows; ++i) {
        for (int j = 0; j < m1.cols; ++j) {
            result.data[i][j] = m1.data[i][j] + m2.data[i][j];
        }
    }

    return result;
}

int main() {
    int rows, cols;

    cout << "Enter the number of rows and columns of the matrices: ";
    cin >> rows >> cols;

    Matrix matrix1(rows, cols), matrix2(rows, cols);

    cout << "For Matrix 1:" << endl;
    matrix1.inputMatrix();

    cout << "For Matrix 2:" << endl;
    matrix2.inputMatrix();

    Matrix sum = addMatrices(matrix1, matrix2);

    sum.displayMatrix();

    return 0;
}
















/*
#include <iostream>
using namespace std;

const int MAX_ROWS = 100;
const int MAX_COLS = 100;

class Matrix 
{
    int rows, cols;
    int data[MAX_ROWS][MAX_COLS];
public:
    void setRows(int r) {
        rows = r;
    }

    void setCols(int c) {
        cols = c;
    }

    void setData(int r, int c, int value) {
        data[r][c] = value;
    }

    friend Matrix addMatrices(const Matrix& mat1, const Matrix& mat2);
    friend void displayMatrix(const Matrix& mat);
};

Matrix addMatrices(const Matrix& mat1, const Matrix& mat2) {
    Matrix result;
    result.setRows(mat1.rows);
    result.setCols(mat1.cols);

    for (int i = 0; i < mat1.rows; ++i) {
        for (int j = 0; j < mat1.cols; ++j) {
            result.data[i][j] = mat1.data[i][j] + mat2.data[i][j];
        }
    }

    return result;
}

void displayMatrix(const Matrix& mat) {
    for (int i = 0; i < mat.rows; ++i) {
        for (int j = 0; j < mat.cols; ++j) {
            cout << mat.data[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int rows, cols;

    cout << "Enter the number of rows and columns for matrices: ";
    cin >> rows >> cols;

    Matrix matrix1, matrix2, result;

    matrix1.setRows(rows);
    matrix1.setCols(cols);
    matrix2.setRows(rows);
    matrix2.setCols(cols);

    cout << "Enter elements of first matrix:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            int value;
            cin >> value;
            matrix1.setData(i, j, value);
        }
    }

    cout << "Enter elements of second matrix:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            int value;
            cin >> value;
            matrix2.setData(i, j, value);
        }
    }

    result = addMatrices(matrix1, matrix2);

    cout << "Sum of the matrices:\n";
    displayMatrix(result);

    return 0;
}*/
