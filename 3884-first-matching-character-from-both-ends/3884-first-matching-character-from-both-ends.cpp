class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        for (int i =0;i<n;i++){
            if(s[i]==s[n-i-1]) return i;
        }
        if(n%2!=0) return s[n/2];
        return -1;
    }
};