//3
#include <iostream>
using namespace std;

long long modPowLinear(long long a, long long n, long long m, long long &calls) {
    calls++;
    if (m <= 0) return 0;
    a %= m;
    if (a < 0) a += m;

    if (n == 0) {
        return 1 % m;
    }
    if (n < 0) {
        return 0;
    }
    long long prev = modPowLinear(a, n - 1, m, calls);
    return (a * prev) % m;
}

long long modPowFast(long long a, long long n, long long m, long long &calls) {
    calls++;
    if (m <= 0) return 0;
    a %= m;
    if (a < 0) a += m;

    if (n == 0) {
        return 1 % m;
    }
    if (n < 0) {
        return 0;
    }
    long long half = modPowFast(a, n / 2, m, calls);
    long long sq = (half * half) % m;
    if (n % 2 == 1) {
        return (sq * a) % m;
    } else {
        return sq;
    }
}

int main() {
    long long a, n, m;
    if (cin >> a >> n >> m) {
        long long c1 = 0, c2 = 0;
        cout << "Linear: " << modPowLinear(a, n, m, c1) << " (calls: " << c1 << ")\n";
        cout << "Fast: " << modPowFast(a, n, m, c2) << " (calls: " << c2 << ")\n";
    }

    long long x = 0; 
    long long cx1 = 0, cx2 = 0;
    cout << "3^x mod 1000 (linear): " << modPowLinear(3, x, 1000, cx1) << " (calls: " << cx1 << ")\n";
    cout << "3^x mod 1000 (fast): " << modPowFast(3, x, 1000, cx2) << " (calls: " << cx2 << ")\n";

    long long ns[3] = {10, 100, 1000};
    for (int i = 0; i < 3; i++) {
        long long lCalls = 0, fCalls = 0;
        modPowLinear(3, ns[i], 1000, lCalls);
        modPowFast(3, ns[i], 1000, fCalls);
        cout << "n=" << ns[i] << " -> linear calls: " << lCalls << ", fast calls: " << fCalls << "\n";
    }
    return 0;
}
