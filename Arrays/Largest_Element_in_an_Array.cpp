// Problem: Largest Element in an Array
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    int largest(vector<int> &arr) {
        // code here
        int n=arr.size();
        int max=arr[0];
        for(int i=1;i<n;i++){
            if(arr[i]>=max){
             max=arr[i];
            }
        }
        return max;
    }
};
