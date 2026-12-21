// Problem: Rotate Array by K Places (Right Rotation)
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    void rotateArr(vector<int>& arr, int d) {
        int n=arr.size();
        if(n==0) return;

        d%=n;

        reverse(arr.begin(),arr.end());
        reverse(arr.begin()+d,arr.end());
        reverse(arr.begin(),arr.begin()+d);
    }
};