class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map <int,int> mp;
        int len,i;
        len = nums.size();
        for(i=0;i<len;i++)
        {
            mp[nums[i]]++;
        }
        for(auto i : mp)
        {
            if(i.second == 1)
            return i.first;
        }
        return {};
    }
};