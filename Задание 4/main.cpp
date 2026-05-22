#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    int n;
    cout << "Введите размер массива: ";
    cin >> n;

    double a[100], sum = 0;
    cout << "Исходный массив: ";
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 50 + 1;
        cout << a[i] << " ";
        sum += a[i];
    }

    double mean = sum / n;
    double varSum = 0;

    for (int i = 0; i < n; i++) {
        varSum += (a[i] - mean) * (a[i] - mean);
    }
    double sko = sqrt(varSum / n); // СКО

    cout << "\nСреднее = " << mean << "\nСКО = " << sko << endl;

    cout << "Полученный массив: ";
    for (int i = 0; i < n; i++) {
        if (abs(a[i] - mean) <= sko) {
            cout << a[i] << " ";
        }
    }
    cout << endl;

    cout << "\nНажмите Enter для выхода...";
    fflush(stdin);
    getchar();
    return 0;
}
