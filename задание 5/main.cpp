#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n, i;
    double a[100], b[100];
    double lenA=0, lenB=0, dot=0, angle;

    cout << "Размер векторов: "; cin >> n;

    cout << "Вектор A:\n";
    for(i=0;i<n;i++) { cout<<"a["<<i<<"]="; cin>>a[i]; }

    cout << "Вектор B:\n";
    for(i=0;i<n;i++) { cout<<"b["<<i<<"]="; cin>>b[i]; }

    cout << "\nВектор A: ";
    for(i=0;i<n;i++) cout<<a[i]<<" ";
    cout << "\nВектор B: ";
    for(i=0;i<n;i++) cout<<b[i]<<" ";

    for(i=0;i<n;i++) { lenA+=a[i]*a[i]; lenB+=b[i]*b[i]; }
    lenA=sqrt(lenA); lenB=sqrt(lenB);

    double na[100], nb[100];
    for(i=0;i<n;i++) { na[i]=a[i]/lenA; nb[i]=b[i]/lenB; }

    cout << "\nНормализованный A: ";
    for(i=0;i<n;i++) cout<<na[i]<<" ";
    cout << "\nНормализованный B: ";
    for(i=0;i<n;i++) cout<<nb[i]<<" ";

    for(i=0;i<n;i++) dot+=a[i]*b[i];

    angle = acos(dot/(lenA*lenB)) * 180.0 / M_PI;

    cout << "\nУгол между векторами = " << angle << " градусов" << endl;

    cout << "\nНажмите Enter...";
    cin.ignore(); cin.get();
    return 0;
}
