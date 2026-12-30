#include <bits/stdc++.h>
using namespace std;

// Given a and b, calculate a^b.

int f(int a, int b) {
    if (b == 1) return a;

    return a * f(a, b - 1);
}

int main() {
    int a{}, b{};
    cin >> a >> b;

    cout << f(a, b) << endl;
    return 0;
}