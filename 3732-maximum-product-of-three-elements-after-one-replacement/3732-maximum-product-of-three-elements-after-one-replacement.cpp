class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       long long ans;
       int n=nums.size();
        for (int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        if(n<3) return -1;
        nums[n-3]=pow(10,5);
        ans =1LL* nums[n-1]*nums[n-2]*nums[n-3];
        return ans;
    }
};