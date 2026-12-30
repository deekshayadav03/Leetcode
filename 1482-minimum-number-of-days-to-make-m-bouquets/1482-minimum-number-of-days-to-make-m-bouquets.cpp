class Solution {
public:
bool check(vector<int>& bloomDay, int m, int k,int mid){
    int count=0;
    int val=0;
    for (int i=0;i<bloomDay.size();i++){
         if(bloomDay[i]<=mid) val++;
         else
          val=0;
         if(val==k) {
            count++;
           val=0;
         }
         if(count>=m) return 1;
    }
    return 0;
}
    int minDays(vector<int>& bloomDay, int m, int k) {
        int s=*min_element(bloomDay.begin(),bloomDay.end());
        int e=*max_element(bloomDay.begin(),bloomDay.end());
        int n= bloomDay.size();
        if((long long)n<(long long)m*k) return -1;
        while(s<=e){
        int mid = s+(e-s)/2;
        if(check(bloomDay,m,k,mid)){
            e=mid-1;
        }
        else 
        s=mid+1;
        }
        return s;
    }
};