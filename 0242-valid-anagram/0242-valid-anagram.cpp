class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
        return false;
        vector<int> frq(26);
        for(char c:s)
        frq[c-'a']++;
        for(char c:t)
        frq[c-'a']--;
        for(int x:frq)
        {
            if(x!=0)
            return false;
        }
        return true;
    }
};