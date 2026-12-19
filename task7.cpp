#include <iostream>
using namespace std;

long long gridPathsRec(int r, int c, int& calls) {
    calls++;
    if (r <= 0 || c <= 0) {
        return 0;
    }
    if (r == 1 && c == 1) {
        return 1;
    }
    return gridPathsRec(r - 1, c, calls) + gridPathsRec(r, c - 1, calls);
}

int main() {
    int r, c;
    if (!(cin >> r >> c)) {
        cout << "Invalid input\n";
        return 0;
    }
    if (r <= 0 || c <= 0) {
        cout << "Grid dimensions must be positive\n";
        return 0;
    }

    int callsIn = 0;
    long long pathsIn = gridPathsRec(r, c, callsIn);
    cout << "Grid " << r << "x" << c << " paths: " << pathsIn
         << " (calls: " << callsIn << ")\n";

    // Три примера для подсчёта вызовов и анализа роста
    int tests[3][2] = { {2, 2}, {3, 3}, {4, 4} };
    for (int i = 0; i < 3; i++) {
        int tr = tests[i][0];
        int tc = tests[i][1];
        int tCalls = 0;
        long long tRes = gridPathsRec(tr, tc, tCalls);
        cout << "Test " << tr << "x" << tc << ": paths = " << tRes
             << ", calls = " << tCalls << "\n";
    }

    return 0;
}