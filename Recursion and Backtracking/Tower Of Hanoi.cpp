#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int towerOfHanoi(int n, int source, int destination, int helper) {
      if (n == 0) {
          return 0;
      }
      
      int count = towerOfHanoi(n - 1, source, helper, destination);
      cout << "move disk " << n << " from rod " << source << " to rod " << destination << endl;
      count++;
      count += towerOfHanoi(n - 1, helper, destination, source);
      return count;
    }
};