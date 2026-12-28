class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> dif(n,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                dif[l]+=1;
                if(r<n-1)
                dif[r+1]-=1;
            }
        }
        for(int i=1;i<n;i++)
        dif[i]+=dif[i-1];
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(dif[i]==0)
            {
                ans++;
                i+=2;
            }
        }
        return ans;
    }
};