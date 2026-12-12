// Problem: Remove Duplicates from Sorted Array
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    vector<int> removeDuplicates(vector<int> &arr) {
        int n=arr.size();
        if(n==0) return arr;
        int i=0;
        for(int j=0;j<n;j++){
            if(arr[i]!=arr[j]){
                arr[i+1]=arr[j];
                i++;
            }
        }
        arr.resize(i+1);
        return arr;
    }
};