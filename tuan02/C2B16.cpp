#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double giaTriThuc, mucThue;
    double giaTriDanhGia, giaTriChiuThue;
    double thueHangNam, thueHangQuy;

    // B2: Nhap du lieu
    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> giaTriThuc;

    cout << "Nhap muc thue tren moi 100 USD: ";
    cin >> mucThue;

    // B3: Tinh toan
    giaTriDanhGia = giaTriThuc * 0.6;
    giaTriChiuThue = fmax(0.0, giaTriDanhGia - 5000);
    thueHangNam = (giaTriChiuThue / 100) * mucThue;
    thueHangQuy = thueHangNam / 4;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: "
         << giaTriDanhGia << " USD\n";

    cout << "Gia tri chiu thue: "
         << giaTriChiuThue << " USD\n";

    cout << "Thue hang nam: "
         << thueHangNam << " USD\n";

    cout << "Thue hang quy: "
         << thueHangQuy << " USD\n";

    return 0;
}