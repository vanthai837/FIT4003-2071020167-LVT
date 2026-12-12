#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int soBanh, caloriesMoiBanh, tongCalories;

    // B2: Nhap du lieu
    cout << "Nhap so luong banh da an: ";
    cin >> soBanh;

    // B3: Tinh toan
    caloriesMoiBanh = 300 / (30 / 10);
    tongCalories = soBanh * caloriesMoiBanh;

    // B4: In ket qua
    cout << "Tong so calories da tieu thu: "
         << tongCalories;

    return 0;
}