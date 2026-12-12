#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    // B1: Khai bao bien
    double L, annualRate, Rate;
    double Payment, TotalPaid, Interest;
    int N;

    // B2: Nhap du lieu
    cout << "Nhap so tien vay: ";
    cin >> L;

    cout << "Nhap lai suat hang nam (%): ";
    cin >> annualRate;

    cout << "Nhap so lan thanh toan: ";
    cin >> N;

    // B3: Tinh toan
    Rate = annualRate / 100 / 12;

    Payment = (Rate * pow(1 + Rate, N)
              / (pow(1 + Rate, N) - 1)) * L;

    TotalPaid = Payment * N;
    Interest = TotalPaid - L;

    // B4: In ket qua
    cout << fixed << setprecision(2);

    cout << "So tien vay: " << L << " USD\n";

    cout << "Lai suat hang thang: "
         << Rate * 100 << "%\n";

    cout << "So lan thanh toan: " << N << "\n";

    cout << "Thanh toan hang thang: "
         << Payment << " USD\n";

    cout << "Tong so tien phai tra: "
         << TotalPaid << " USD\n";

    cout << "Tong tien lai: "
         << Interest << " USD\n";

    return 0;
}