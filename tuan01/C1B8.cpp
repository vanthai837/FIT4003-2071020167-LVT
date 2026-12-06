#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double item1 = 15.59;
    double item2 = 24.59;
    double item3 = 6.59;
    double item4 = 12.59;
    double item5 = 3.59;

    const double TAX_RATE = 0.07;

    double subtotal = item1 + item2 + item3 + item4 + item5;
    double tax = subtotal * TAX_RATE;
    double total = subtotal + tax;

    cout << fixed << setprecision(2);

    cout << "Mon do 1: " << item1 << " USD" << endl;
    cout << "Mon do 2: " << item2 << " USD" << endl;
    cout << "Mon do 3: " << item3 << " USD" << endl;
    cout << "Mon do 4: " << item4 << " USD" << endl;
    cout << "Mon do 5: " << item5 << " USD" << endl;

    cout << "Tong tam tinh: " << subtotal << " USD" << endl;
    cout << "Tien thue: " << tax << " USD" << endl;
    cout << "Tong phai tra: " << total << " USD" << endl;

    return 0;
}
