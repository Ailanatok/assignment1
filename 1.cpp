//1
#include <iostream>
#include <cmath>
using namespace std;

long long sumDigitsBase(long long n, int b, int &calls) {
    calls++;
    if (n < 0) {
        n = -n;
    }
    if (b < 2) {
        return 0;
    }
    if (n < b) {
        return n;
    }
    return (n % b) + sumDigitsBase(n / b, b, calls);
}

int main() {
    long long n;
    int b;
    if (cin >> n >> b) {
        int calls = 0;
        long long res = sumDigitsBase(n, b, calls);
        cout << "Result: " << res << " (calls: " << calls << ")\n";
    }

    long long x = 0; 
    int c10 = 0, c2 = 0;
    cout << "x in base 10: " << sumDigitsBase(x, 10, c10) << " (calls: " << c10 << ")\n";
    cout << "x in base 2: " << sumDigitsBase(x, 2, c2) << " (calls: " << c2 << ")\n";
    return 0;
}
