#include <iostream>
#include <vector>
using namespace std;

int countPositive(const vector<int>& numbers) {
    int count = 0;

    // Intentional logic bug: counts zero as a positive number.
    for (int value : numbers) {
        if (value >= 0) {
            ++count;
        }
    }
    return count;
}

int main() {
    cout << countPositive({-2, 0, 4, 7}) << endl;
}
