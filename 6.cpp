//6
#include <iostream>
using namespace std;

void hanoi(int n, char from, char aux, char to, long long &moves, long long &calls, int targetDisk, long long &targetMoves) {
    calls++;
    if (n <= 0) {
        return;
    }
    hanoi(n - 1, from, to, aux, moves, calls, targetDisk, targetMoves);

    moves++;
    if (n == targetDisk) {
        targetMoves++;
    }
    cout << "disk " << n << ": " << from << "->" << to << "\n";

    hanoi(n - 1, aux, from, to, moves, calls, targetDisk, targetMoves);
}

int main() {
    int n;
    if (cin >> n) {
        long long moves = 0, calls = 0, disk3Moves = 0;
        hanoi(n, 'A', 'B', 'C', moves, calls, 3, disk3Moves);
        cout << "Total moves: " << moves << " (calls: " << calls << ")\n";
        cout << "Disk 3 moves: " << disk3Moves << "\n";
    }
    return 0;
}
