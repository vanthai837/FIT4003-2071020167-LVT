#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double loan, insurance, gas, oil, tires, maintenance;
    double monthlyCost, yearlyCost;
    const int MONTHS = 12;

    // B2: Nhap du lieu
    cout << "Nhap tien tra khoan vay: ";
    cin >> loan;

    cout << "Nhap tien bao hiem: ";
    cin >> insurance;

    cout << "Nhap tien xang: ";
    cin >> gas;

    cout << "Nhap tien dau: ";
    cin >> oil;

    cout << "Nhap tien lop xe: ";
    cin >> tires;

    cout << "Nhap tien bao duong: ";
    cin >> maintenance;

    // B3: Tinh toan
    monthlyCost = loan + insurance + gas + oil
                  + tires + maintenance;

    yearlyCost = monthlyCost * MONTHS;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: "
         << monthlyCost << " USD\n";

    cout << "Tong chi phi hang nam: "
         << yearlyCost << " USD\n";

    return 0;
}