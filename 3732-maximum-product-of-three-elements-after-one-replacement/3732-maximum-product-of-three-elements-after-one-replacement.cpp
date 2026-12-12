class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1=0,m2=0;
        for(int i=0;i<nums.size();i++)
        {
            int a=abs(nums[i]);
            if(a>=m1)
            {
                m2=m1;
                m1=a;
            }
            else if(a>m2)
            m2=a;
        }
        return m1*m2*100000LL;
    }
};