#include <iostream>
using namespace std;

int countDigitsRec(long long n, int& calls) {
    calls++;
    if (n < 0) n = -n;
    if (n < 10) {
        return 1;
    }
    return 1 + countDigitsRec(n / 10, calls);
}

int main() {
    long long n;
    if (!(cin >> n)) {
        cout << "Invalid input\n";
        return 0;
    }

    int callsIn = 0;
    int digitsIn = countDigitsRec(n, callsIn);

    int callsX = 0;
    long long x = 2202;
    int digitsX = countDigitsRec(x, callsX);

    cout << "Input digits of " << n << ": " << digitsIn << " (calls: " << callsIn << ")\n";
    cout << "My x (" << x << ") digits: " << digitsX << " (calls: " << callsX << ")\n";

    return 0;
}