class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        vector<pair<int,int>> space;
        int i,j,len;
        len = nums.size();

        for(i=0;i<len;i++)
        {
            space.push_back({nums[i],i});
        }

        sort(space.begin(),space.end());

        for(i=0;i<len-1;i++)
        {
            if(space[i].first == space[i+1].first && abs(space[i].second - space[i+1].second) <= k)
            return true;
        }

        return false;
        
    }
};