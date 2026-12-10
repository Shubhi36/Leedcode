class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i,len,j;
        len = nums.size();
        vector <pair<int,int>> space;
        vector <int> ox;
        for(i=0;i<len;i++)
        {
            space.push_back({nums[i],i});
        }
        sort(space.begin(),space.end());
        i = 0;
        j = len-1;
        while(i<=j)
        {
            if(space[i].first+space[j].first == target)
            {
                ox.push_back(space[i].second);
                ox.push_back(space[j].second);
                break;
            }
            if(space[i].first+space[j].first>target)
            j--;
            else
            i++;
        }
        return ox;
    }
};