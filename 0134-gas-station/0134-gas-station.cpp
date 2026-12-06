class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tot=0,st=0,tnk=0;
        for(int i=0;i<gas.size();i++)
        {
            tot+=gas[i]-cost[i];
            tnk+=gas[i]-cost[i];
            if(tnk<0)
            {
                st=i+1;
                tnk=0;
            }
        }
        if(tot>=0)
        return st;
        return -1;
    }
};