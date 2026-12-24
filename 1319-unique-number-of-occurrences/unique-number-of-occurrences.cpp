class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int len,i;
        len = arr.size();
        unordered_map <int,int> mpp1;
        set <int> sett;

        for(i=0;i<len;i++)
        {
            mpp1[arr[i]]++;
        }

        len = mpp1.size();

        for(auto i : mpp1)
        {
            if(sett.find(i.second) == sett.end())
            sett.insert(i.second);
            else
            return false;
        }
        return true;
    }
};