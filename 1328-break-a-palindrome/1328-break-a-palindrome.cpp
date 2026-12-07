class Solution {
public:
    string breakPalindrome(string palindrome) {
        if(palindrome.length()==1)return "";
        char ch ='a';
        int n= palindrome.length();
        int cnt=n/2;
        for (int i =0;i<n/2;i++){
            if(ch<palindrome[i]){
                palindrome[i]=ch;
                break;
            }
            cnt--;
        }
        if(cnt==0){
            palindrome[n-1]='b';
        }
        return palindrome;
    }
};