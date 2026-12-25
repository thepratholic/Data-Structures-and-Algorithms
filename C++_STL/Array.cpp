#include <bits/stdc++.h>
using namespace std;

int main() {
    array<int, 5> arr; // declaration 

    array<int, 3> a = {1, 8, 6}; // Initializer list

    cout << a.size() << endl;

    cout << a.at(2) << endl;

    cout << a.front() << endl;

    cout << a.back() << endl;

    cout << a.data() << endl; // returns the pointer of the underlying array

    for (auto &v : a) {
        cout << v << " ";
    }

    cout << '\n';

    return 0;
}