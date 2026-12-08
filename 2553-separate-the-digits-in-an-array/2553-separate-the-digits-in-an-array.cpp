class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> ans;
        string tmp="";
        for(int x:nums)
        tmp+=to_string(x);
        for(char c:tmp)
        ans.push_back(c-'0');
        return ans;
    }
};