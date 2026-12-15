class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map <int,int> space;
        int len,i,key;
        len = nums.size();
        for(i=0;i<len;i++)
        {
            if(space.find(nums[i]) != space.end() && abs(space[nums[i]] - i) <= k)
            {
                return true;
            } 
            else
            {
                space[nums[i]] = i;
            }
        }
        return false;
    }
};