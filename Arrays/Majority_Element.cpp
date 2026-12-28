// Problem: Majority Element
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        int n = arr.size();
        int count = 0;
        int candidate = -1;
        for(int i = 0; i < n; i++) {
            if(count == 0) {
                candidate = arr[i];
            }
            if(arr[i] == candidate) {
                count++;
            }
            else {
                count--;
            }
        }
        count = 0;
        for(int i = 0; i < n; i++) {
            if(arr[i] == candidate) {
                count++;
            }
        }
        if(count > n / 2) {
            return candidate;
        }
        return -1;
    }
};