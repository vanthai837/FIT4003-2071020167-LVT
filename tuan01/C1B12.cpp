#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double SQUARE_FEET_PER_ACRE = 43560;
    double area = 391876;

    double acres = area / SQUARE_FEET_PER_ACRE;

    cout << fixed << setprecision(2);
    cout << "Dien tich khu dat: " << area << " feet vuong" << endl;
    cout << "So mau dat: " << acres << " acre" << endl;

    return 0;
}
