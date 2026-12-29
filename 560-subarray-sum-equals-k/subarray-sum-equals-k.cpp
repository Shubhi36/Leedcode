class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int len,i,j,count,sum;
        len = nums.size();
        unordered_map <int,int> mpp;
        i = 0;
        sum = 0;
        count = 0;
        while(i < len)
        {
            sum = sum + nums[i];

            if(sum == k)
            count++;

            if(mpp.find(sum-k) != mpp.end())
            count += mpp[sum-k];
            
            mpp[sum]++;

            i++;
        }
        return count;
    }
};