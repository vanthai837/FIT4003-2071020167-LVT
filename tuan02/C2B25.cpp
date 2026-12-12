#include <iostream>
#include <string>
using namespace std;

int main()
{
    // B1: Khai bao bien
    string name, city, college;
    string profession, animal, petName;
    int age;

    // B2: Nhap du lieu
    cout << "Nhap ten: ";
    getline(cin, name);

    cout << "Nhap tuoi: ";
    cin >> age;
    cin.ignore();

    cout << "Nhap ten thanh pho: ";
    getline(cin, city);

    cout << "Nhap ten truong dai hoc: ";
    getline(cin, college);

    cout << "Nhap nghe nghiep: ";
    getline(cin, profession);

    cout << "Nhap loai dong vat: ";
    getline(cin, animal);

    cout << "Nhap ten thu cung: ";
    getline(cin, petName);

    // B3: In cau chuyen
    cout << "\n===== WORD GAME =====\n";

    cout << "There once was a person named " << name
         << " who lived in " << city << ". ";

    cout << "At the age of " << age << ", " << name
         << " went to college at " << college << ". ";

    cout << name << " graduated and went to work as a "
         << profession << ". ";

    cout << "Then, " << name << " adopted a(n) "
         << animal << " named " << petName << ". ";

    cout << "They both lived happily ever after!";

    return 0;
}