//7
#include <iostream>
#include <string>
using namespace std;

void swapChars(string &s, int i, int j) {
    char temp = s[i];
    s[i] = s[j];
    s[j] = temp;
}

void generatePermutations(string s, int start, int j, long long &calls) {
    calls++;
    int n = (int)s.size();

    if (n == 0) {
        return;
    }

    if (start == n - 1) {
        cout << s << " ";
        return;
    }

    if (j >= n) {
        return;
    }

    swapChars(s, start, j);
    generatePermutations(s, start + 1, start + 1, calls);
    swapChars(s, start, j); 
    generatePermutations(s, start, j + 1, calls);
}

int main() {
    string s;
    if (cin >> s) {
        long long calls = 0;
        if (s.empty()) {
            cout << "(empty string)\n";
        } else {
            generatePermutations(s, 0, 0, calls);
            cout << "\n";
        }
        cout << "Total calls: " << calls << "\n";
    }
    return 0;
}
