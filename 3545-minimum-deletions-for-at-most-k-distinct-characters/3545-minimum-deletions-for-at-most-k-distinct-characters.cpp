class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> frq(26);
        int d=0;
        for(char c:s)
        {
            if(frq[c-'a']==0)
            d++;
            frq[c-'a']++;
        }
        if(d<= k) 
        return 0;
        sort(frq.begin(),frq.end());
        int ans=0;
        for(int i=0;i<26 && d>k;i++)
        {
            if(frq[i]>0)
            {
                ans+=frq[i];
                d--;
            }
        }
        return ans;
    }
};