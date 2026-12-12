// Problem: Second Largest Element in an Array
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int sl=-1;
        int n=arr.size();
        int max=arr[0];
        for(int i=0;i<n;i++){
            if(arr[i]>max){
                sl=max;
                max=arr[i];
            }
            else if(arr[i]<max && arr[i]>sl){
                sl=arr[i];
            }
        }
        return sl;
    }
};