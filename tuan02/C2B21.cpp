#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    // B1: Khai bao bien va hang so
    const double PI = 3.14159;
    const double DIEN_TICH_MIENG = 14.125;
    const int MIENG_MOI_NGUOI = 4;

    int soNguoi, tongSoMieng, soPizza;
    double duongKinh, banKinh, dienTich, soMieng;

    // B2: Nhap du lieu
    cout << "Nhap so nguoi tham du: ";
    cin >> soNguoi;

    cout << "Nhap duong kinh pizza (inch): ";
    cin >> duongKinh;

    // B3: Tinh toan
    banKinh = duongKinh / 2;
    dienTich = PI * pow(banKinh, 2);
    soMieng = dienTich / DIEN_TICH_MIENG;

    tongSoMieng = soNguoi * MIENG_MOI_NGUOI;
    soPizza = ceil(tongSoMieng / soMieng);

    // B4: In ket qua
    cout << "So pizza can mua: " << soPizza;

    return 0;
}