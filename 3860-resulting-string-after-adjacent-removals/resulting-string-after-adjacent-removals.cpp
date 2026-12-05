class Solution {
public:
    string resultingString(string s) {
        map<char,char>mpp;
        int l=s.length();
        int k=1;
        string m="abcdefghijklmnopqrstuvwxyz";
        for(auto ch:m)
        {
            mpp[ch]+=k;
            k++;
        }
        stack<char>st;
        for(int i=0;i<l;i++)
        {
            if(st.empty())
            {
                st.push(s[i]);
            }
            else if((st.top()=='z'&&s[i]=='a')||(st.top()=='a'&&s[i]=='z'))
            {
                st.pop();
            }
            else if((mpp[st.top()]+1)==mpp[s[i]]||(mpp[st.top()]-1)==mpp[s[i]])
            {
                st.pop();
            }
            else
            {
                st.push(s[i]);
            }
        }
        string temp="";
        while(!st.empty())
        {
            temp+=st.top();
            st.pop();
        }
        reverse(temp.begin(),temp.end());
        return temp;
    }
};