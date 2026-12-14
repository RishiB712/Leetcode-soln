class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        map<char,int> frq;
        for(char c:stones)
        frq[c]++;
        int ans=0;
        for(char c:jewels)
        {
            if(frq.contains(c))
            ans+=frq[c];
        }
        return ans;
    }
};