#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double meal = 88.67;
    double taxRate = 0.0675;
    double tipRate = 0.20;

    double tax = meal * taxRate;
    double tip = (meal + tax) * tipRate;
    double total = meal + tax + tip;

    cout << fixed << setprecision(2);
    cout << "Chi phi bua an: " << meal << " USD" << endl;
    cout << "Tien thue: " << tax << " USD" << endl;
    cout << "Tien tip: " << tip << " USD" << endl;
    cout << "Tong hoa don: " << total << " USD" << endl;

    return 0;
}
