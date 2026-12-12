#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    // B1: Khai bao bien va hang so
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    double duongKinh, banKinh, dienTich, soMieng;

    // B2: Nhap du lieu
    cout << "Nhap duong kinh pizza (inch): ";
    cin >> duongKinh;

    // B3: Tinh toan
    banKinh = duongKinh / 2;
    dienTich = PI * pow(banKinh, 2);
    soMieng = dienTich / DIEN_TICH_MIENG;

    // B4: In ket qua
    cout << fixed << setprecision(1);
    cout << "So mieng pizza co the cat: " << soMieng;

    return 0;
}