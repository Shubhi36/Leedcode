class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int i,j,len,max;
        len = nums.size();
        unordered_map <int,int> mpp;
        vector<int> arr;
        max = 0;
        for(i=0;i<len;i++)
        {
            mpp[nums[i]] = 0;
        }
        for(i=1;i<=len;i++)
        {
            if(mpp.find(i) == mpp.end()) 
            arr.push_back(i);
        }
        return arr;
    }
};