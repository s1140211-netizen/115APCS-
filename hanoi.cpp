#include <iostream>
using namespace std;

void solveHT(int count, char source, char destination, char spare) {
    if (count == 0) {
        return;
    }

    solveHT(count - 1, source, spare, destination);
    cout << "Move disk from " << source << " to " << destination << endl;
    solveHT(count - 1, spare, destination, source);
}

int main() {
    int n = 3;
    solveHT(n, 'A', 'C', 'B');
    return 0;
}
