#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    string thang1, thang2, thang3;
    double m1, m2, m3, tb;

    // B2: Nhap du lieu
    cout << "Nhap ten thang thu 1: ";
    cin >> thang1;
    cout << "Nhap luong mua: ";
    cin >> m1;

    cout << "Nhap ten thang thu 2: ";
    cin >> thang2;
    cout << "Nhap luong mua: ";
    cin >> m2;

    cout << "Nhap ten thang thu 3: ";
    cin >> thang3;
    cout << "Nhap luong mua: ";
    cin >> m3;

    // B3: Tinh trung binh
    tb = (m1 + m2 + m3) / 3.0;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang "
         << thang1 << ", " << thang2 << ", va "
         << thang3 << " la " << tb << " inches.";

    return 0;
}