#include <iostream>
using namespace std;

long long factRec(int n, int& calls) {
    calls++;
    if (n <= 1) {
        return 1;
    }
    return n * factRec(n - 1, calls);
}

int main() {
    int n;
    if (!(cin >> n)) {
        cout << "Invalid input\n";
        return 0;
    }
    if (n < 0) {
        cout << "n must be >= 0\n";
        return 0;
    }

    int callsIn = 0;
    long long resIn = factRec(n, callsIn);

    int callsX = 0;
    int x = 2202 % 10; // 2
    long long resX = factRec(x, callsX);

    cout << "Input " << n << "!: " << resIn << " (calls: " << callsIn << ")\n";
    cout << "My x index (" << x << ") " << x << "!: " << resX << " (calls: " << callsX << ")\n";

    return 0;
}