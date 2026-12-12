#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int nam, nu, tong;
    double tiLeNam, tiLeNu;

    // B2: Nhap du lieu
    cout << "Nhap so luong nam: ";
    cin >> nam;

    cout << "Nhap so luong nu: ";
    cin >> nu;

    // B3: Tinh toan
    tong = nam + nu;
    tiLeNam = (double)nam / tong * 100;
    tiLeNu = (double)nu / tong * 100;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Tong si so: " << tong << "\n";
    cout << "Ti le nam: " << tiLeNam << "%\n";
    cout << "Ti le nu: " << tiLeNu << "%\n";

    return 0;
}