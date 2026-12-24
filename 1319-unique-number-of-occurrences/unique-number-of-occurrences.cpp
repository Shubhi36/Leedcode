class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int len,i;
        len = arr.size();
        unordered_map <int,int> mpp1;
        unordered_map <int,int> mpp2;

        for(i=0;i<len;i++)
        {
            mpp1[arr[i]]++;
        }

        len = mpp1.size();

        for(auto i : mpp1)
        {
            if(mpp2.find(i.second) == mpp2.end())
            mpp2[i.second] = 1;
            else
            return false;
        }
        return true;
    }
};