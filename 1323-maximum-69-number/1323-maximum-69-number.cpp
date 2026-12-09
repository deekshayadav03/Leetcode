class Solution {
public:
    int maximum69Number (int num) {
       int val= num;
       int i =0;
       int ans=-1;
       while(val>0){
          if(val%10==6){
            ans=i;
          }
          val/=10;
        i++;
       }
       if(ans==-1) return num;
       return num+(3*pow(10,ans));

    }
};