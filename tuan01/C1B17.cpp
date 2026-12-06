#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int shares = 750;
    double price = 35.00;
    const double COMMISSION_RATE = 0.02;

    double stockCost = shares * price;
    double commission = stockCost * COMMISSION_RATE;
    double total = stockCost + commission;

    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: " << stockCost << " USD" << endl;
    cout << "Tien hoa hong: " << commission << " USD" << endl;
    cout << "Tong tien thanh toan: " << total << " USD" << endl;

    return 0;
}
