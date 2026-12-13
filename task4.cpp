#include <iostream>
using namespace std;

long long fibRec(int n, int& calls) {
    calls++;
    if (n <= 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibRec(n - 1, calls) + fibRec(n - 2, calls);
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
    long long resIn = fibRec(n, callsIn);

    int callsX = 0;
    int x = 2202 % 15; // 12
    long long resX = fibRec(x, callsX);

    cout << "Input F(" << n << "): " << resIn << " (calls: " << callsIn << ")\n";
    cout << "My x index (" << x << ") F(" << x << "): " << resX << " (calls: " << callsX << ")\n";

    return 0;
}