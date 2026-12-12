#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    string thang;
    int nam;
    double tongTien, doanhThu;
    double thueQuan, thueTieuBang, tongThue;

    // B2: Nhap du lieu
    cout << "Nhap thang: ";
    getline(cin, thang);

    cout << "Nhap nam: ";
    cin >> nam;

    cout << "Nhap tong so tien thu duoc: ";
    cin >> tongTien;

    // B3: Tinh toan
    doanhThu = tongTien / 1.06;
    thueQuan = doanhThu * 0.02;
    thueTieuBang = doanhThu * 0.04;
    tongThue = thueQuan + thueTieuBang;

    // B4: In ket qua
    cout << fixed << setprecision(2);
    cout << "\nThang: " << thang << " - " << nam << "\n";
    cout << "--------------------------------\n";
    cout << "Tong tien thu duoc: " << tongTien << " USD\n";
    cout << "Doanh thu: " << doanhThu << " USD\n";
    cout << "Thue quan: " << thueQuan << " USD\n";
    cout << "Thue tieu bang: " << thueTieuBang << " USD\n";
    cout << "Tong tien thue: " << tongThue << " USD\n";

    return 0;
}