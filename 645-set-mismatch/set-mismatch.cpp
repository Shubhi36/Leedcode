class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int len,i,max,j;
        map <int,int> mpp;
        vector <int> space;
        len = nums.size();
        max = INT_MIN;
        for(i=0;i<len;i++)
        {
            mpp[nums[i]]++;
            if(max < nums[i])
            max = nums[i];
        }
        
        for(auto i : mpp)
        {
            if(i.second == 2)
            space.push_back(i.first);
        }
        for(j=1;j<=len;j++)
        {
            if(mpp[j] == 0)
            space.push_back(j);
        }
        return space;
    }
};