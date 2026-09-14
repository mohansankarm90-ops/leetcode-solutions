// Problem: N-th Tribonacci Number (https://leetcode.com/submissions/detail/2141546571/)
// Runtime: 0 ms | Memory: 7.9 MB

class Solution {
public:
    int tribonacci(int n) {
        if(n==0) return 0;
        if(n==1) return 1;

        int a=0,b=1,c=1;
        for(int i=3;i<=n;i++)
        {
            int z=a+b+c;
            a=b;
            b=c;
            c=z;
        }
        return c;
    }
};