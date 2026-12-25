#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& arr, int n, int x) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + ((high - low) >> 1);  // avoids overflow

        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;
}

void solve() {
    int n, x;
    cin >> n >> x;

    vector<int> arr(n);
    for (int& v : arr)
        cin >> v;

    int result = binarySearch(arr, n, x);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found in the array." << endl;
}

int main() {
    solve();
    return 0;
}
