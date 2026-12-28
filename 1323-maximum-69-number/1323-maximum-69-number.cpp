class Solution {
public:
    int maximum69Number (int num) {
        int ans=-1;
        int i =0;
        int n= num;
        while(n>0){
            int val = n%10;
            if(val==6) ans= i;
            i++;
            n/=10;
        }
     return num+(3*pow(10,ans));
    }
};