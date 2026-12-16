// Problem: Union of Two Sorted Arrays
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O((n+m) log(n+m))
// Space Complexity: O(n+m)

class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        int n=a.size();
        int m=b.size();
        set<int> st;

        for(int i=0;i<n;i++){
            st.insert(a[i]);
        }

        for(int i=0;i<m;i++){
            st.insert(b[i]);
        }

        vector<int> arr(st.begin(),st.end());
        return arr;
    }
};