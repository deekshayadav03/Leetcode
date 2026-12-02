class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long s=0,e=2e9;
        long long ab= lcm((long long)a,(long long)b);
        long long ac= lcm((long long)a,(long long)c);
        long long bc= lcm((long long)b,(long long)c);
        long long abc= lcm((long long)ab,(long long)c);
        long long sum=0;
        while(s<e){
            long long  mid = s+(e-s)/2;
           sum= (mid/a)+(mid/b)+(mid/c)-(mid/ab)-(mid/ac)-(mid/bc)+(mid/abc);
            if(sum>=n)
               e=mid;
            else
              s=mid+1;
        }
        return (int) s;
    }
};