class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int len, i, count, maxcount, j;
        len = nums.size();

        unordered_set<int> mpp;

        for(auto i : nums)
        {
            mpp.insert(i);
        }

        count = 0;
        maxcount = 0;

        for(auto i : mpp)
        {
            if(mpp.find(i-1) == mpp.end())
            {
                j = i;
                count = 1;

                while(mpp.find(j+1) != mpp.end())
                {
                    count++;
                    j++;
                }

                if(count > maxcount)
                {
                    maxcount = count;
                }
            }
        }

        return maxcount;
    }
};