#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int a, b, c;
    double total;

    // B2: Nhap du lieu
    cout << "Nhap so ve hang A: ";
    cin >> a;

    cout << "Nhap so ve hang B: ";
    cin >> b;

    cout << "Nhap so ve hang C: ";
    cin >> c;

    // B3: Tinh toan
    total = a * 15 + b * 12 + c * 9;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Tong tien ban ve: " << total << " USD";

    return 0;
}