#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

void solve() {
    string s;
    cin >> s;

    long long nb, ns, nc;
    cin >> nb >> ns >> nc;

    long long pb, ps, pc;
    cin >> pb >> ps >> pc;

    long long r;
    cin >> r;

    long long low = 0;
    long long high = 10000000000000LL;  // 10^13
    long long ans = 0;

    long long count_b = 0, count_s = 0, count_c = 0;

    for (char c : s) {  // need for 1 hamburger
        if (c == 'B')
            count_b++;
        else if (c == 'S')
            count_s++;
        else if (c == 'C')
            count_c++;
    }

    while (low <= high) {
        long long mid = (low + high) >> 1;

        long long total_b = max(0LL, count_b * mid - nb);
        long long total_s = max(0LL, count_s * mid - ns);
        long long total_c = max(0LL, count_c * mid - nc);

        long long total_cost = total_b * pb + total_s * ps + total_c * pc;

        if (total_cost <= r) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    cout << ans << endl;
}

int main() {
    solve();
    return 0;
}

// TC : O(n + log(10^13))
// SC : O(n) for the input string, O(1) auxiliary space
