#include <iostream>

using namespace std;

int main() {ы
    setlocale(LC_ALL, "Russian");

    int choice;
    cout << "Выбор способа ввода массива:\n";
    cout << "1 - Ручной ввод\n";
    cout << "2 - Готовый (тестовый) массив\n";
    cout << "Ваш выбор: ";
    cin >> choice;

    int n;
    int a[100];

    if (choice == 1) {
        cout << "Введите количество элементов: ";
        cin >> n;

        cout << "Введите элементы массива:\n";
        for (int i = 0; i < n; i++) {
            cout << "Элемент " << i + 1 << ": ";
            cin >> a[i];
        }
    } else {
        n = 6;
        a[0] = 34;
        a[1] = 12;
        a[2] = 5;
        a[3] = 78;
        a[4] = 1;
        a[5] = 23;
        cout << "Использован готовый тестовый массив из " << n << " элементов.\n";
    }

    cout << "\nИсходный массив: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    cout << "Отсортированный массив: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    cout << "\nНажмите Enter для завершения работы...";
    fflush(stdin);
    getchar();

    return 0;
}
