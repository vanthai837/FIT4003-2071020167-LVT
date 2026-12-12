#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <conio.h>
using namespace std;

int main()
{
    // B1: Khai bao bien
    int a, b, tong;

    // B2: Tao hai so ngau nhien
    srand(time(0));
    a = rand() % 900 + 100;
    b = rand() % 900 + 100;

    // B3: Tinh toan
    tong = a + b;

    // B4: Hien thi phep cong
    cout << setw(5) << a << "\n";
    cout << "+" << setw(4) << b << "\n";
    cout << "-----\n";

    cout << "Nhan phim bat ky de xem dap an...";
    getch();

    // B5: In ket qua
    cout << "\nDap an: " << tong << "\n";

    return 0;
}