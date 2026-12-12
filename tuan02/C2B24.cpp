#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double R, E, S;
    int V;

    // B2: Nhap du lieu
    cout << "Nhap chieu dai hang (feet): ";
    cin >> R;

    cout << "Nhap khoang trong cuoi tru (feet): ";
    cin >> E;

    cout << "Nhap khoang cach giua cac cay (feet): ";
    cin >> S;

    // B3: Tinh toan
    V = floor((R - 2 * E) / S);

    // B4: In ket qua
    cout << "So cay nho co the trong: " << V;

    return 0;
}