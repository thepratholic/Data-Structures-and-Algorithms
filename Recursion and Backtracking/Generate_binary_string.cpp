#include <bits/stdc++.h>
using namespace std;

string f(int n) {
    if (n == 1) return "1";

    string ans = (n % 2 == 0 ? "0" : "1");
    ans = f(n / 2) + ans;
    return ans;
}

int main() {
    int n{};
    cin >> n;

    string res = f(n);
    cout << res << endl;
    
    return 0;
}