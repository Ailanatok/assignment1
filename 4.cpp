//4
#include <iostream>
using namespace std;

long long G(int n, long long p, long long q, long long &calls) {
    calls++;
    if (n <= 0) {
        return p;
    }
    if (n == 1) {
        return q;
    }
    return G(n - 1, p, q, calls) + G(n - 2, p, q, calls);
}

int main() {
    long long p, q;
    int n;
    if (cin >> p >> q >> n) {
        long long calls = 0;
        long long val = G(n, p, q, calls);
        cout << "G(" << n << ") = " << val << " (calls: " << calls << ")\n";
    }

    long long cA = 0, cB = 0;
    cout << "p=0, q=1, G(20) = " << G(20, 0, 1, cA) << " (calls: " << cA << ")\n";
    cout << "p=2, q=5, G(20) = " << G(20, 2, 5, cB) << " (calls: " << cB << ")\n";

    int tests[4] = {5, 10, 15, 20};
    for (int i = 0; i < 4; i++) {
        long long c1 = 0, c2 = 0;
        G(tests[i], 0, 1, c1);
        G(tests[i], 2, 5, c2);
        cout << "n=" << tests[i] << " | (0,1) calls: " << c1 << " | (2,5) calls: " << c2 << "\n";
    }
    return 0;
}
