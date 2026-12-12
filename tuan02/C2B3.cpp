#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double d1, d2, d3, d4, d5, tb;

    // B2: Nhap du lieu
    cout << "Nhap diem bai 1: ";
    cin >> d1;

    cout << "Nhap diem bai 2: ";
    cin >> d2;

    cout << "Nhap diem bai 3: ";
    cin >> d3;

    cout << "Nhap diem bai 4: ";
    cin >> d4;

    cout << "Nhap diem bai 5: ";
    cin >> d5;

    // B3: Tinh trung binh
    tb = (d1 + d2 + d3 + d4 + d5) / 5.0;

    // B4: In ket qua
    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << tb;

    return 0;
}