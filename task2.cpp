#include <iostream>
using namespace std;

long long fastPow(long long a, long long n, int& calls) {
    calls++;
    if (n == 0) {
        return 1;
    }
    if (n < 0) {
        return 0;
    }
    long long half = fastPow(a, n / 2, calls);
    if (n % 2 == 0) {
        return half * half;
    }
    return a * half * half;
}

int main() {
    long long a, n;
    if (!(cin >> a >> n)) {
        cout << "Invalid input\n";
        return 0;
    }

    int callsIn = 0;
    long long resIn = fastPow(a, n, callsIn);

    int callsX = 0;
    long long x = 2202;
    long long resX = fastPow(x, 2, callsX);

    cout << "Input (" << a << "^" << n << "): " << resIn << " (calls: " << callsIn << ")\n";
    cout << "My x (" << x << "^2): " << resX << " (calls: " << callsX << ")\n";

    return 0;
}