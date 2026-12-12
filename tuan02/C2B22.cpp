#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double goc, giaTriSin, giaTriCos, giaTriTan;

    // B2: Nhap du lieu
    cout << "Nhap goc (radian): ";
    cin >> goc;

    // B3: Tinh toan
    giaTriSin = sin(goc);
    giaTriCos = cos(goc);
    giaTriTan = tan(goc);

    // B4: In ket qua
    cout << fixed << setprecision(4);
    cout << "Sin: " << giaTriSin << "\n";
    cout << "Cos: " << giaTriCos << "\n";
    cout << "Tan: " << giaTriTan << "\n";

    return 0;
}