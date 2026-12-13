#include <iostream>
using namespace std;

long long gcdRec(long long a, long long b, int& calls) {
    calls++;
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    if (b == 0) {
        return a;
    }
    return gcdRec(b, a % b, calls);
}

int main() {
    long long a, b;
    if (!(cin >> a >> b)) {
        cout << "Invalid input\n";
        return 0;
    }

    int callsIn = 0;
    long long gIn = gcdRec(a, b, callsIn);

    int callsX = 0;
    long long x = 2202;
    long long v = 2;
    long long gX = gcdRec(x, v, callsX);

    cout << "Input gcd(" << a << ", " << b << "): " << gIn << " (calls: " << callsIn << ")\n";
    cout << "My x and v gcd(" << x << ", " << v << "): " << gX << " (calls: " << callsX << ")\n";

    return 0;
}