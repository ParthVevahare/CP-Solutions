#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int p = 0;

        for (int i = 0; i < n - 1; i++) {
            string chota = s.substr(i, 2);

            for (int j = i + 2; j < n - 1; j++) {
                if (chota == s.substr(j, 2)) {
                    p = 1;
                    break;
                }
            }

            if (p == 1) break;
        }

        if (p == 1) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}