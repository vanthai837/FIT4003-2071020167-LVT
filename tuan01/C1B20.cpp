#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double height = 6;
    double length = 100;
    int coats = 2;
    const double COVERAGE = 340;

    double area = height * length;
    double totalArea = area * coats;
    double gallons = totalArea / COVERAGE;

    cout << fixed << setprecision(2);
    cout << "Dien tich hang rao: " << area << " ft2" << endl;
    cout << "Tong dien tich can son: " << totalArea << " ft2" << endl;
    cout << "So gallon son can thiet: " << gallons << endl;

    return 0;
}
