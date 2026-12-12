#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double C, F;

    // B2: Nhap du lieu
    cout << "Nhap nhiet do Celsius: ";
    cin >> C;

    // B3: Tinh toan
    F = (9.0 / 5) * C + 32;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Nhiet do Fahrenheit: " << F;

    return 0;
}