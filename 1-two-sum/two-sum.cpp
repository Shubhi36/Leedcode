class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i,len,comp;
        len = nums.size();
        unordered_map <int,int> space;
        vector <int> ox(2,-1);

        for(i=0;i<len;i++)
        {
            space[nums[i]] = i;
        }
        for(i=0;i<len;i++)
        {
            comp = target - nums[i];
            if(space.find(comp) != space.end() && space[comp]!=i)
            {
                ox[0]=i;
                ox[1]=space[comp];
                return ox;
            }
        }
        return (ox);
    }
};