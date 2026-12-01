// Problem: Ugly Number III (https://leetcode.com/submissions/detail/2206890931/)
// Runtime: 0 ms | Memory: 7.9 MB

class Solution {
public:
    long long GCD(long long x, long long y) 
    {
     return y == 0 ? x : GCD(y, x % y); 
    }
    long long LCM(long long x, long long y) 
    {
     return x / GCD(x, y) * y; 
    }

    long long count(long long x,long long a,long long b,long long c,long long lcmab,long long lcmac,long long lcmbc,long long lcmabc)
    {
        long long ans=floor(x/a)+floor(x/b)+floor(x/c)-floor(x/lcmab)-floor(x/lcmac)-floor(x/lcmbc)+floor(x/lcmabc);
        return ans;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long lcmab=LCM(a,b);
        long long lcmac=LCM(a,c);
        long long lcmbc=LCM(b,c);
        long long lcmabc=LCM(LCM(a,b),c);
        long long low=1;
        long long high=2e9;
        long long ans=-1;
        while(low<=high)
        {
            long long mid=(low+high)/2;
            if(count(mid,a,b,c,lcmab,lcmac,lcmbc,lcmabc)==n){ans=mid;high=mid-1;}
            if(count(mid,a,b,c,lcmab,lcmac,lcmbc,lcmabc)<n)
            {
                low=mid+1;
            }
            if(count(mid,a,b,c,lcmab,lcmac,lcmbc,lcmabc)>n)
            {
                high=mid-1;
            }
        }
        return ans;
    }
};