// Problem: Intersection of Two Arrays
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n+m)
// Space Complexity: O(1) auxiliary


class Solution {
  public:
    vector<int> intersection(vector<int> &arr1, vector<int> &arr2) {
        // code here
        vector<int> intersec;
        int i=0;
        int j=0;
        int n=arr1.size();
        int m=arr2.size();
        while(i<n && j<m){
            if(arr1[i]==arr2[j]){
               if(intersec.empty() || intersec.back()!=arr1[i]){
               intersec.push_back(arr1[i]);
               }
                i++;
                j++;
            }
            else if(arr1[i]<arr2[j]){
                i++;
            }
            else if(arr1[i]>arr2[j]){
                j++;
            }
        }
        return intersec;
    }
};