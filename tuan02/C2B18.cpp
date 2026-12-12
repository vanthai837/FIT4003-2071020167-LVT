#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double Principal, Rate, Amount, Interest;
    int T;

    // B2: Nhap du lieu
    cout << "Nhap so tien goc: ";
    cin >> Principal;

    cout << "Nhap lai suat hang nam (%): ";
    cin >> Rate;

    cout << "Nhap so lan tinh lai kep: ";
    cin >> T;

    // B3: Tinh toan
    Amount = Principal * pow(1 + Rate / 100 / T, T);
    Interest = Amount - Principal;

    // B4: In ket qua
    cout << fixed << setprecision(2);

    cout << "Lai suat: " << Rate << "%\n";
    cout << "So lan tinh lai kep: " << T << "\n";
    cout << "Tien goc: " << Principal << " USD\n";
    cout << "Tien lai: " << Interest << " USD\n";
    cout << "Tong tien tiet kiem: " << Amount << " USD\n";

    return 0;
}