// Problem: Rotate an Array by One
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    void rotate(vector<int> &arr) {
        int n=arr.size();
        if(n==0) return;

        int temp=arr[n-1];

        for(int i=n-1;i>0;i--){
            arr[i]=arr[i-1];
        }

        arr[0]=temp;
        return ;
    }
};