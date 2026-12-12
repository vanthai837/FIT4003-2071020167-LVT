#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int soCoPhieu = 1000;
    double giaMua = 45.50;
    double giaBan = 56.90;
    const double TY_LE_HOA_HONG = 0.02;

    double tienMua, tienBan;
    double hoaHongMua, hoaHongBan, loiNhuan;

    // B2: Tinh toan
    tienMua = soCoPhieu * giaMua;
    hoaHongMua = tienMua * TY_LE_HOA_HONG;

    tienBan = soCoPhieu * giaBan;
    hoaHongBan = tienBan * TY_LE_HOA_HONG;

    loiNhuan = tienBan - tienMua
               - hoaHongMua - hoaHongBan;

    // B3: In ket qua
    cout << fixed << setprecision(2);

    cout << "Tien mua co phieu: "
         << tienMua << " USD\n";

    cout << "Hoa hong khi mua: "
         << hoaHongMua << " USD\n";

    cout << "Tien ban co phieu: "
         << tienBan << " USD\n";

    cout << "Hoa hong khi ban: "
         << hoaHongBan << " USD\n";

    cout << "Loi nhuan: "
         << loiNhuan << " USD\n";

    return 0;
}