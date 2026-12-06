#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int customers = 16500;
    const double ENERGY_RATE = 0.15;
    const double ORANGE_RATE = 0.58;

    int energyCustomers = round(customers * ENERGY_RATE);
    int orangeCustomers = round(energyCustomers * ORANGE_RATE);

    cout << "Tong so khach hang: " << customers << endl;
    cout << "So khach hang mua nuoc tang luc: " << energyCustomers << endl;
    cout << "So khach hang thich vi cam: " << orangeCustomers << endl;

    return 0;
}
