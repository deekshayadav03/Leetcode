class Solution {
public:
bool check(vector<int>& piles,int idx, int h){
    int ans=0;
    for (int j=0;j<piles.size();j++){
             if(piles[j]%idx==0) ans+=(piles[j]/idx);
             else 
               ans+=(piles[j]/idx)+1; 
        }
        return ans<=h;
} 
    int minEatingSpeed(vector<int>& piles, int h) {
        int n= piles.size();
        int e=*max_element(piles.begin(),piles.end());
       int s=1;
    while(s<e){
        int mid = s+(e-s)/2;
        if(check(piles,mid,h)){
           e=mid;
        }
        else 
        s=mid+1;
    }
    return s;
    }
};