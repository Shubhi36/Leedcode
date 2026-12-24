class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int maxelement,i,max;
        unordered_map <int,int> mpp;
        for(auto i : nums)
        {
            mpp[i]++;
        }
        max = 0;
        for(auto i : mpp)
        {
            if(i.second > max)
            {
                maxelement = i.first;
                max = i.second;
            }
        }
        return maxelement;
    }
};