#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double payAmount = 2200;
    int payPeriods = 26;

    double annualPay = payAmount * payPeriods;

    cout << fixed << setprecision(2);
    cout << "Tien luong moi ky: " << payAmount << " USD" << endl;
    cout << "So ky luong trong nam: " << payPeriods << endl;
    cout << "Tong luong hang nam: " << annualPay << " USD" << endl;

    return 0;
}
