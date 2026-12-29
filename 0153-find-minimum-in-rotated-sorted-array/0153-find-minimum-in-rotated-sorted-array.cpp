class Solution {
public:
    int findMin(vector<int>& nums) {
        int s=0;
        int e=nums.size()-1;
        int ans=INT_MAX;
        while(s<=e){
            int mid= s+(e-s)/2;
            if(nums[s]<=nums[mid]){
            ans=min(ans,min(nums[s],nums[mid]));
            s++;
            }
            else{
            ans=min(ans,min(nums[e],nums[mid]));
            e--;  
            }
        }
        return ans;
    }
};