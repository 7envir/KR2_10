#include <iostream>
using namespace std;

double** gen_matrix(int rows, int cols) {
    double** matrix = new double*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new double[cols];
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 100;
        }
    }
    return matrix;
}

void print_matrix(double** matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

void avg_vector(double* v, int n, double& result) {
    if (n == 1) {
        result = v[0];
    } else {
        double prev_avg;
        avg_vector(v, n - 1, prev_avg);
        result = (prev_avg * (n - 1) + v[n - 1]) / n;
    }
}

void fill_first_row(double** matrix, int rows, int cols) {
    for (int j = 0; j < cols; j++) {
        double* col_known = new double[rows - 1];
        for (int i = 1; i < rows; i++) {
            col_known[i - 1] = matrix[i][j];
        }
        double avg;
        avg_vector(col_known, rows - 1, avg);
        matrix[0][j] = avg;
        delete[] col_known;
    }
}

int main() {
    const int rows = 9;
    const int cols = 8;
    double** A = gen_matrix(rows, cols);

    print_matrix(A, rows, cols);
    fill_first_row(A, rows, cols);
    cout << endl;
    print_matrix(A, rows, cols);
    return 0;
}