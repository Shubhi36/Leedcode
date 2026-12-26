class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int len,i,max,j;
        map <int,int> mpp;
        max = 0;
        for(i=0;i<nums.size();i++)
        {
            mpp[nums[i]] = i;
            if(max < nums[i])
            max = nums[i];
        }
        j = 0;
        for( auto i : mpp)
        {
            if(i.first != j)
            return j;

            j++;
        }
        return max+1;
    }
};