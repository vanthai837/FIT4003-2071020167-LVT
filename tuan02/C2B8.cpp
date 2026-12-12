#include <iostream>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double pallet, tongTrongLuong;
    int soVatDung;

    // B2: Nhap du lieu
    cout << "Nhap trong luong pallet rong: ";
    cin >> pallet;

    cout << "Nhap trong luong pallet chua vat dung: ";
    cin >> tongTrongLuong;

    // B3: Tinh toan
    soVatDung = (tongTrongLuong - pallet) / 12.5;

    // B4: In ket qua
    cout << "So luong vat dung: " << soVatDung;

    return 0;
}