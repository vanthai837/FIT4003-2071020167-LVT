#include <iostream>
using namespace std;

int main() {
    double gallons = 20;
    double cityMPG = 23.5;
    double highwayMPG = 28.9;

    double cityDistance = gallons * cityMPG;
    double highwayDistance = gallons * highwayMPG;

    cout << "Dung tich binh xang: " << gallons << " gallon" << endl;
    cout << "Quang duong trong thanh pho: " << cityDistance << " dam" << endl;
    cout << "Quang duong tren cao toc: " << highwayDistance << " dam" << endl;

    return 0;
}
