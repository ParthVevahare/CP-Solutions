#include <bits/stdc++.h>
using namespace std;

int main() {
   int n;
   cin >> n;
   int a = 0;
   int total = 0;
   int counter = 0;


   int arr[n];

   for (int i = 0; i < n; i ++){
      cin >> arr[i];
      total = arr[i] + total;
   }

   sort(arr, arr+n, greater<int>());

   
   for (int i = 0; i < n; i++){
      a = a + arr[i];
      counter++;
      if (a>total/2){
         cout << counter;
         return 0;
      }
   }

return 0;
}