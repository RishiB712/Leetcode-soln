class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        for(int i=0;i<nums.size();i++)
        pos[nums[i]]=i;
        for(int i=0;i<operations.size();i++)
        {
            int old=operations[i][0],nw=operations[i][1],ind=pos[old];
            nums[ind]=nw;
            pos[nw]=ind;
        }
        return nums;
    }
};