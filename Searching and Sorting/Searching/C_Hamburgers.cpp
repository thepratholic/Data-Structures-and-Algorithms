#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    string s;
    cin >> s;
    int nb, ns, nc;
    cin >> nb >> ns >> nc;

    int pb, ps, pc;
    cin >> pb >> ps >> pc;

    int r;
    cin >> r;

    int low = 0;
    int high = 1e13;

    int ans = 0;

    int count_b = 0, count_s = 0, count_c = 0;
    for (char c : s) { // need for 1 hamburger
        if (c == 'B') count_b++;
        else if (c == 'S') count_s++;
        else if (c == 'C') count_c++;
    }


    while (low <= high) {
        int mid = (low + high) >> 1;

        int total_b = max(0LL, count_b * mid - nb);
        int total_s = max(0LL, count_s * mid - ns);
        int total_c = max(0LL, count_c * mid - nc);

        int total_cost = total_b * pb + total_s * ps + total_c * pc;

        if (total_cost <= r) {
            ans = mid;
            low = mid + 1;
        }

        else {
            high = mid - 1;
        }
    }

    cout << ans << endl;
}
// TC : 
// SC : 

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}