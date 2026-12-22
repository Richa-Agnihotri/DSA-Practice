// Problem: Third Largest Element
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n log n)
// Space Complexity: O(1) auxiliary

class Solution {
  public:
    int thirdLargest(vector<int> &arr) {
        int n = arr.size();
        if(n < 3) return -1;
        sort(arr.begin(), arr.end(), greater<int>());
        int count = 1;

        for(int i = 1; i < n; i++) {
            if(arr[i] != arr[i-1]) {
                count++;
                if(count == 3) {
                    return arr[i];
                }
            }
        }
        return -1;
    }
};