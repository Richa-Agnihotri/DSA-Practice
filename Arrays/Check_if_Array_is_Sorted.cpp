// Problem: Check if the Array is Sorted
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O
// Space Complexity: O(

class Solution {
  public:
    bool isSorted(vector<int>& arr) {
        int n=arr.size();
        for(int i=1;i<n;i++){
            if(arr[i]<arr[i-1]){
                return false;
            }
        }
        return true;
    }
};