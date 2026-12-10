class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>mpp;
        vector<int>ans;
        int k=operations.size();
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]=i;

        }
        for(int j=0;j<k;j++)
        {
            if(mpp.find(operations[j][0])!=mpp.end())
            {   
                int idx=operations[j][0];
                 nums[mpp[idx]]=operations[j][1];
                 mpp[operations[j][1]]=mpp[idx];
            }
        }
        return nums;
    }
};