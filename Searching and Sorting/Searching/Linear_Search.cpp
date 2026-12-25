#include <iostream>
#include <vector>
using namespace std;

// Returns the index of the found element, or -1 if not found
int linearSearch(const vector<int>& arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            return i;
    }
    return -1;
}

void solve() {
    int n, x;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter the elements of the array: ";
    for (int& v : arr)
        cin >> v;

    cout << "Enter the element to search for: ";
    cin >> x;

    int result = linearSearch(arr, n, x);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found in the array." << endl;
}

int main() {
    solve();
    return 0;
}
