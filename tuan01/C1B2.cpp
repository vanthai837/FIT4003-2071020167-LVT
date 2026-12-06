#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double totalSales = 8600000;
    double rate = 0.58;
    double eastCoastSales = totalSales * rate;

    cout << fixed << setprecision(2);
    cout << "Doanh thu East Coast: " << eastCoastSales << " USD" << endl;

    return 0;
}