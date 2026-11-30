class Solution {
    bool isdivisible(int num,int k)
    {
        if(k!=0 && num%k==0)
        return true;
        return false;
    }
public:
    int countDigits(int num) {
        if(num<10)
        return 1;
        int n=num,ans=0;
        while(n)
        {
            if(isdivisible(num,n%10))
            ans++;
            n/=10;
        }
        return ans;
    }
};