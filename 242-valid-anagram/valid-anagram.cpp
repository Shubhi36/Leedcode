class Solution {
public:
    bool isAnagram(string s, string t) {
        int len,i;
        len = s.size();
        unordered_map <char,int> mpp1;
        unordered_map <char,int> mpp2;

        if(s.size() != t.size())
        return false;
        for(i=0;i<len;i++)
        {
            mpp1[s[i]]++;
            mpp2[t[i]]++;
        }
        for(i=0;i<len;i++)
        {
            if(mpp1[s[i]] != mpp2[s[i]])
            return false;
        }
        return true;
    }
};