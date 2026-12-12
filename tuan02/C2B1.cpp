
#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double gallon, miles, mpg;

    // B2: Nhap du lieu
    cout << "Nhap so gallon xang: ";
    cin >> gallon;

    cout << "Nhap so dam xe di duoc: ";
    cin >> miles;

    // B3: Tinh toan
    mpg = miles / gallon;

    // B4: In ket qua
    cout << "So dam tren moi gallon: " << mpg;

    return 0;
}
