#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double giaTriThuc, giaTriDanhGia, tienThue;

    // B2: Nhap du lieu
    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> giaTriThuc;

    // B3: Tinh toan
    giaTriDanhGia = giaTriThuc * 0.6;
    tienThue = (giaTriDanhGia / 100) * 0.75;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: "
         << giaTriDanhGia << " USD\n";

    cout << "Thue bat dong san: "
         << tienThue << " USD\n";

    return 0;
}