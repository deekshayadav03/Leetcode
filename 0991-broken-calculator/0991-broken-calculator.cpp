class Solution {
public:
    int brokenCalc(int startValue, int target) {
        int ans=0;
        if(startValue==target) return 0;
        if(startValue>target) return (startValue-target);
       while(startValue<target){
           if(target%2==0) target/=2;
           else
             target++;
              ans++;
       } 
       if(startValue>target){
        ans+=(startValue-target);
       }
       return ans;
    }
};