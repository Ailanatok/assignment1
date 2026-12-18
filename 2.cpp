//2
#include <iostream>
using namespace std;

int maxArrayRec(const int arr[], int index, int n, int &calls) {
    calls++;
    if (index == n - 1) {
        return arr[index];
    }
    int restMax = maxArrayRec(arr, index + 1, n, calls);
    if (arr[index] > restMax) {
        return arr[index];
    } else {
        return restMax;
    }
}

int main() {
    int n;
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid array size\n";
        return 0;
    }
    int arr[1000];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int calls = 0;
    int ans = maxArrayRec(arr, 0, n, calls);
    cout << "Max: " << ans << " (calls: " << calls << ")\n";
    return 0;
}
