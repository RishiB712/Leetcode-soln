class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long f=LLONG_MIN;
        long s=LLONG_MIN;
        long t=LLONG_MIN;
        for(int n:nums)
        {
            if(n==f || n==s || n==t)
            continue;
            if (n>f)
            {
                t=s;
                s=f;
                f=n;
            }
            else if(n>s)
            {
                t=s;
                s=n;
            }
            else if(n>t)
            t=n;
        }
        return (t==LLONG_MIN)?f:t;
    }
};