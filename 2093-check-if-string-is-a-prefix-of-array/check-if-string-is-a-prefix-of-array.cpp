class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
      string temp="";
      for(auto st:words)
      {
         temp+=st;
         if(s==temp)
         {
            return true;
         }
      }
      return false;

    }
};