#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double newYork = 85;
    double denver = 88;
    double phoenix = 106;

    const double INCREASE_RATE = 0.02;

    double newYorkTemp = newYork * (1 + INCREASE_RATE);
    double denverTemp = denver * (1 + INCREASE_RATE);
    double phoenixTemp = phoenix * (1 + INCREASE_RATE);

    cout << fixed << setprecision(2);
    cout << "Nhiet do moi tai New York: " << newYorkTemp << " F" << endl;
    cout << "Nhiet do moi tai Denver: " << denverTemp << " F" << endl;
    cout << "Nhiet do moi tai Phoenix: " << phoenixTemp << " F" << endl;

    return 0;
}
