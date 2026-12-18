// Problem: Find the Number That Appears Once
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    int findUnique(vector<int> &arr) {
        // code here
        int n=arr.size();
        int xorr=0;
        for(int i=0;i<n;i++){
            xorr=xorr^arr[i];
        }
        return xorr;
    }
};