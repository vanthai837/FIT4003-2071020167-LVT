#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double cost = 14.95;
    const double PROFIT_RATE = 0.35;

    double profit = cost * PROFIT_RATE;
    double sellingPrice = cost + profit;

    cout << fixed << setprecision(2);
    cout << "Chi phi bo mach: " << cost << " USD" << endl;
    cout << "Tien loi nhuan: " << profit << " USD" << endl;
    cout << "Gia ban bo mach: " << sellingPrice << " USD" << endl;

    return 0;
}
