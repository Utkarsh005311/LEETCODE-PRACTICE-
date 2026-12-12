class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first=INT_MIN; int sec=INT_MIN; int third=INT_MIN;
        for(auto x:nums)
        {
           int m=abs(x);
           if(abs(x)>first)
           {
            third=sec;
            sec=first;
            first=m;
           }
           else if(m>sec)
           {
              third=sec;
              sec=m;
           }
           else
           {
            third=m;
           }
        }
        long long maxproduct=1LL*first*sec*100000;
        return maxproduct;
    }
};