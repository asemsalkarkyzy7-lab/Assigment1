#include <iostream>
using namespace std;

int digitSum(long long n, long long b, int& calls) {
    calls++;
    if (n == 0) {
        return 0;
    }
    if (n < 0) {
        return digitSum(-n, b, calls);
    }
    return (int)(n % b) + digitSum(n / b, b, calls);
}

int main() {
    long long n, b;
    if (!(cin >> n >> b)) {
        cout << "Invalid input\n";
        return 0;
    }
    if (b < 2) {
        cout << "Base must be >= 2\n";
        return 0;
    }

    int callsX10 = 0;
    long long x = 2202;
    int sumX10 = digitSum(x, 10, callsX10);

    int callsX2 = 0;
    int sumX2 = digitSum(x, 2, callsX2);

    int callsIn = 0;
    int sumIn = digitSum(n, b, callsIn);

    cout << "x = " << x << ", base 10: " << sumX10 << " (calls: " << callsX10 << ")\n";
    cout << "x = " << x << ", base 2: " << sumX2 << " (calls: " << callsX2 << ")\n";
    cout << "n = " << n << ", base " << b << ": " << sumIn << " (calls: " << callsIn << ")\n";

    return 0;
}