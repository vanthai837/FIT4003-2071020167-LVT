#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien va hang so
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double usd, yen, euro;

    // B2: Nhap du lieu
    cout << "Nhap so tien USD: ";
    cin >> usd;

    // B3: Tinh toan
    yen = usd * YEN_PER_DOLLAR;
    euro = usd * EUROS_PER_DOLLAR;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "So tien Yen Nhat: " << yen << " JPY\n";
    cout << "So tien Euro: " << euro << " EUR\n";

    return 0;
}