#include <bits/stdc++.h>
using namespace std;

int main() {
    char a, b;
    cin >> a >> b;

    int n;
    cin >> n;

    int p = 0;
    int q = 0;

    for (int i = 0; i < n; i++) {
        char x, y;
        cin >> x >> y;

        if (x == a && y == b) {
            cout << "YES";
            return 0;
        }
        if (x == b) {
            p = 1;
        }
        if (y == a) {
            q = 1;
        }
    }

    if (p == 1 && q == 1) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
