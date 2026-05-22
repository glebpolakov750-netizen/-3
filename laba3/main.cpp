#include <iostream>
#include <cmath>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите размерность векторов: ";
    cin >> n;

    double a[100];
    double b[100];

    cout << "Введите координаты первого вектора:\n";
    for (int i = 0; i < n; i++) {
        cout << "Координата " << i + 1 << ": ";
        cin >> a[i];
    }

    cout << "Введите координаты второго вектора:\n";
    for (int i = 0; i < n; i++) {
        cout << "Координата " << i + 1 << ": ";
        cin >> b[i];
    }

    double sumA = 0;
    double sumB = 0;
    for (int i = 0; i < n; i++) {
        sumA += a[i] * a[i];
        sumB += b[i] * b[i];
    }

    if (abs(sumA - 1.0) > 0.01 || abs(sumB - 1.0) > 0.01) {
        cout << "Ошибка: векторы должны быть нормализованными (длина = 1)!\n";
    } else {
        double res = 0;
        for (int i = 0; i < n; i++) {
            res += a[i] * b[i];
        }

        cout << "Скалярное произведение: " << res << endl;
    }

    cout << "Нажмите Enter для выхода...";
    fflush(stdin);
    getchar();

    return 0;
}

