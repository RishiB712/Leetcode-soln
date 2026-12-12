class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_map<int,int> mp;
        vector<int> ans;
        for(int i=0;i<friends.size();i++)
            mp[friends[i]]=i;
        for(int x:order)
        {
            if(mp.contains(x))
            ans.push_back(x);
        }
        return ans;
    }
};