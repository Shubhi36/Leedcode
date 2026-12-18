class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int len1,len2,i;
        len1 = nums1.size();
        len2 = nums2.size();
        vector <int> space;
        unordered_map <int,int> mp;
        
        for(i=0;i<len1;i++)
        {
            mp[nums1[i]] = 0;
        }
        for(i=0;i<len2;i++)
        {
            if(mp.find(nums2[i]) != mp.end() && mp[nums2[i]] == 0)
            {
                space.push_back(nums2[i]);
                mp[nums2[i]] = 1;
            }
        }
        return space;
    }
};