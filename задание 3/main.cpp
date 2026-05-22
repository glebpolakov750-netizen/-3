#include <iostream>
#include <cmath>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    cout << "Выбор способа ввода матриц:\n";
    cout << "1 - Ручной ввод\n";
    cout << "2 - Готовый (тестовый) вариант\n";
    cout << "Ваш выбор: ";
    cin >> choice;

    int n;
    double A[10][10];
    double B[10][10];

    if (choice == 1) {
        cout << "Ввод порядка матриц (2 или 3): ";
        cin >> n;
        if (n != 2 && n != 3) {
            cout << "Ошибка: поддерживается только размер 2 или 3!\n";
            return 1;
        }

        cout << "Введите элементы первой матрицы A:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << "A[" << i + 1 << "][" << j + 1 << "]: ";
                cin >> A[i][j];
            }
        }

        cout << "Введите элементы второй матрицы B:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << "B[" << i + 1 << "][" << j + 1 << "]: ";
                cin >> B[i][j];
            }
        }
    } else {
        n = 2;
        A[0][0] = 1; A[0][1] = 2;
        A[1][0] = 3; A[1][1] = 4;

        B[0][0] = 5; B[0][1] = 6;
        B[1][0] = 7; B[1][1] = 8;
        cout << "Использованы готовые матрицы размера 2x2.\n";
    }

    cout << "\n--- Исходная матрица A ---\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\n--- Исходная матрица B ---\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << B[i][j] << "\t";
        }
        cout << endl;
    }

    double C[10][10];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "\n--- Результат перемножения (Матрица C) ---\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }
    double det = 0;
    if (n == 2) {
        det = C[0][0] * C[1][1] - C[0][1] * C[1][0];
    } else if (n == 3) {
        det = C[0][0] * C[1][1] * C[2][2] +
              C[0][1] * C[1][2] * C[2][0] +
              C[0][2] * C[1][0] * C[2][1] -
              C[0][2] * C[1][1] * C[2][0] -
              C[0][0] * C[1][2] * C[2][1] -
              C[0][1] * C[1][0] * C[2][2];
    }

    cout << "\nОпределитель полученной матрицы = " << det << endl;

    cout << "\nНажмите Enter для завершения работы...";
    fflush(stdin);
    getchar();

    return 0;
}
