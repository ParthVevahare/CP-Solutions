#include <bits/stdc++.h>
using namespace std;

int main() {
   long long int n, k;
   cin >> n >> k;
   long long int a;

   if (k <= (n+1)/2){
      a = k + (k - 1);
   }
   else if (k > n/2 && n%2 == 0) {
      a = k - (n-k);
   }
   else if (k > n/2 && n%2 != 0) {
      a = k - (n-k)-1;
   }

   cout << a;

return 0;
}