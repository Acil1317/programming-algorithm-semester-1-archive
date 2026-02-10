#include <iostream>
using namespace std;

int main() {
    int C;     // Derajat Celcius
    float F;   // Derajat Fahrenheit

    // Input suhu dalam derajat Celcius
    cout << "Masukkan suhu dalam derajat Celcius: ";
    cin >> C;

    // Mengonversi Celcius ke Fahrenheit
    F = (9.0 / 5) * C + 32;

    // Output suhu dalam derajat Fahrenheit
    cout << "Suhu dalam derajat Fahrenheit adalah: " << F << endl;

    return 0;
}

