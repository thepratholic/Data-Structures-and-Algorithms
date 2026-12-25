// Find the minimum speed in which a car can cover 100 km within 2 hours
// (Binary Search on Answer Space)
#include <iostream>
using namespace std;

int minSpeed() {
    int low = 1;
    int high = 100;

    int ans = -1;

    while (low <= high) {
        int mid = (low + high) >> 1;

        if (mid * 2 >= 100) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return ans;
}

void solve() {
    int result = minSpeed();
    cout << "Minimum speed to cover 100 km in 2 hours: " << result << " km/h" << endl;
}

int main() {
    solve();
    return 0;
}
