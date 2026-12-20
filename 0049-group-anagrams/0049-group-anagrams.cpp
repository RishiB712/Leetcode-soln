class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string,vector<string>> mp;
        for(string s:strs)
        {
            string tmp=s;
            sort(tmp.begin(),tmp.end());
            mp[tmp].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto p:mp)
        ans.push_back(p.second);
        return ans;
    }
};