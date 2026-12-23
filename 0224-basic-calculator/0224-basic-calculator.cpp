class Solution {
public:
    int calculate(string s) {
        stack<int> st;
        int ans=0,si=1;
        long n=0;
        for(int i=0;i<s.size();i++)
        {
            if(isalnum(s[i]))
            n=n*10+(s[i]-'0');
            else if(s[i]=='+') 
            {
                ans+=si*n;
                n=0;
                si=1;
            }
            else if(s[i]=='-')
            {
                ans+=si*n;
                n=0;
                si=-1;
            }
            else if(s[i]=='(')
            {
                st.push(ans);
                st.push(si);
                ans=0;
                si=1;
            }
            else if(s[i]==')')
            {
                ans+=si*n;
                n=0;
                ans*=st.top();
                st.pop();
                ans+=st.top();
                st.pop();
            }
        }
        ans+=si*n;
        return ans;
    }
};