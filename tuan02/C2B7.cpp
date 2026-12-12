#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    string tenPhim;
    int veNguoiLon, veTreEm;
    double tongTien, tienRap, tienPhanPhoi;

    // B2: Nhap du lieu
    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);

    cout << "Nhap so ve nguoi lon: ";
    cin >> veNguoiLon;

    cout << "Nhap so ve tre em: ";
    cin >> veTreEm;

    // B3: Tinh toan
    tongTien = veNguoiLon * 10 + veTreEm * 6;
    tienRap = tongTien * 0.2;
    tienPhanPhoi = tongTien - tienRap;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "Ten phim: " << tenPhim << "\n";
    cout << "Tong doanh thu: " << tongTien << " USD\n";
    cout << "Tien rap giu lai: " << tienRap << " USD\n";
    cout << "Tien nha phan phoi: " << tienPhanPhoi << " USD\n";

    return 0;
}