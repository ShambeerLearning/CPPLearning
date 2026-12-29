#include <iostream>
#include "windows.h"
#include <iomanip>

double** createMatrix(int n) {
    double** matrix = new double* [n];
    for (int i = 0; i < n; i++) {
        matrix[i] = new double[n];
    }
    return matrix;
}

void freeMatrix(double** matrix, int n) {
    for (int i = 0; i < n; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

void inputMatrix(double** matrix, int n) {
    std::cout << "Введите элементы матрицы " << n << "x" << n << ":" << std::endl;
    for (int i = 0; i < n; i++) {
        std::cout << "Строка " << i + 1 << ": ";
        for (int j = 0; j < n; j++) {
            std::cin >> matrix[i][j];
        }
    }
}

void printMatrix(double** matrix, int n) {
    std::cout << "\nМатрица:" << std::endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << std::setw(10) << std::fixed << std::setprecision(2) << matrix[i][j];
        }
        std::cout << std::endl;
    }
}

double maxMainDiagonal(double** matrix, int n) {
    double maxVal = matrix[0][0];
    for (int i = 1; i < n; i++) {
        if (matrix[i][i] > maxVal) {
            maxVal = matrix[i][i];
        }
    }
    return maxVal;
}

double sumSideDiagonal(double** matrix, int n) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += matrix[i][n - 1 - i];
    }
    return sum;
}

void printResult(double maxMain, double sumSide) {
    std::cout << "\nНаибольший элемент главной диагонали: " << maxMain << std::endl;
    std::cout << "Сумма элементов побочной диагонали:    " << sumSide << std::endl;

    if (maxMain > sumSide) {
        std::cout << "Ответ: ДА (наибольший элемент главной диагонали больше)." << std::endl;
    }
    else {
        std::cout << "Ответ: НЕТ (наибольший элемент главной диагонали не больше)." << std::endl;
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int n;
    std::cout << "Введите порядок матрицы N: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Порядок матрицы должен быть положительным числом." << std::endl;
        return 0;
    }

    double** matrix = createMatrix(n);
    inputMatrix(matrix, n);
    printMatrix(matrix, n);

    double maxMain = maxMainDiagonal(matrix, n);
    double sumSide = sumSideDiagonal(matrix, n);
    printResult(maxMain, sumSide);

    freeMatrix(matrix, n);
    return 0;
}