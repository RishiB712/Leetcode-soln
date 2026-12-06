class Solution {
public:
    void subs(vector<int>& nums,int i,vector<vector<int>>& ans,vector<int>& tmp){
        if(i==nums.size())
        {
            ans.push_back(tmp);
            return;
        }
        tmp.push_back(nums[i]);
        subs(nums,i+1,ans,tmp);
        tmp.pop_back();
        subs(nums,i+1,ans,tmp);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> tmp;
        subs(nums,0,ans,tmp);
        return ans;
    }
};