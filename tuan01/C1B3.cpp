#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double purchase = 95;
    const double STATE_TAX = 0.04;
    const double COUNTY_TAX = 0.02;

    double stateTax = purchase * STATE_TAX;
    double countyTax = purchase * COUNTY_TAX;
    double totalTax = stateTax + countyTax;

    cout << fixed << setprecision(2);
    cout << "Gia tri gio hang: " << purchase << " USD" << endl;
    cout << "Thue tieu bang: " << stateTax << " USD" << endl;
    cout << "Thue quan: " << countyTax << " USD" << endl;
    cout << "Tong thue ban hang: " << totalTax << " USD" << endl;

    return 0;
}
