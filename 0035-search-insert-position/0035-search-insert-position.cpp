class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        // int i =0;
        // while(i<nums.size()){
        //     if(nums[i]==target) return i;
        //     else if(nums[i]>target) break;
        //     i++;
        // }
        // return i;

        int s=0;
        int e= nums.size()-1;
        while(s<=e){
            int mid= s+(e-s)/2;
            if(nums[mid]==target) return mid;
            else if(nums[mid]>target)
            e=mid-1;
            else
            s=mid+1;
        }
        return s;
    }
};