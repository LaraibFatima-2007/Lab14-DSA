/*
 * Name: Laraib Fatima
 * CMS ID: 542052
 * Course: CS-250 Data Structure and Algorithms
 * Task 2: Sort 2D Array Columns by Row
 * Date: 15th December 2026
 */

#include <iostream>
using namespace std;

void swapColumns(int** matrix, int rows, int col1, int col2) {
    for (int r = 0; r < rows; r++) {
        int temp = matrix[r][col1];
        matrix[r][col1] = matrix[r][col2];
        matrix[r][col2] = temp;
    }
}
// Sorts columns based on the targetRow in ascending or descending order
void sortColumnsByRow(int** matrix, int rows, int cols, int targetRow, int order) {
    for (int i = 0; i < cols - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < cols - i - 1; j++) {
            bool condition = false;
            if (order == 1) {
                // Ascending order check
                condition = (matrix[targetRow][j] > matrix[targetRow][j + 1]);
            } else {
                // Descending order check
                condition = (matrix[targetRow][j] < matrix[targetRow][j + 1]);
            }
            if (condition) {
                swapColumns(matrix, rows, j, j + 1);
                swapped = true;
            }
        }
        // Optimization: stop if no swaps occurred
        if (!swapped) {
            break;
        }
    }
}
void printMatrix(int** matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int rows, cols, targetRow, order;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << "Invalid matrix dimensions." << endl;
        return 1;
    }

    int** matrix = new int*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
    }
    cout << "\nEnter the elements of the " << rows << "x" << cols << " matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }
    cout << "\nEnter the row index to sort by (0 to " << rows - 1 << "): ";
    cin >> targetRow;
    if (targetRow < 0 || targetRow >= rows) {
        cout << "Invalid row index!" << endl;
        // Free memory before exiting
        for (int i = 0; i < rows; i++) delete[] matrix[i];
        delete[] matrix;
        return 1;
    }
    cout << "\nChoose Sorting Order:\n";
    cout << "1. Ascending\n";
    cout << "2. Descending\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> order;

    if (order != 1 && order != 2) {
        cout << "Invalid sorting order choice!" << endl;
        for (int i = 0; i < rows; i++) delete[] matrix[i];
        delete[] matrix;
        return 1;
    }

    cout << "\nOriginal 2D Array:\n";
    printMatrix(matrix, rows, cols);
    sortColumnsByRow(matrix, rows, cols, targetRow, order);
    cout << "\nSorted 2D Array (based on Row " << targetRow << "):\n";
    printMatrix(matrix, rows, cols);
    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    return 0;
}