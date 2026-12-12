#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int soBanh;
    double duong, bo, bot;

    // B2: Nhap du lieu
    cout << "Nhap so luong banh muon lam: ";
    cin >> soBanh;

    // B3: Tinh toan
    duong = soBanh * 1.5 / 48;
    bo = soBanh * 1.0 / 48;
    bot = soBanh * 2.75 / 48;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "So coc duong: " << duong << "\n";
    cout << "So coc bo: " << bo << "\n";
    cout << "So coc bot: " << bot << "\n";

    return 0;
}