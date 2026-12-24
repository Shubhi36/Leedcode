class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int len,i;

        if(s.size() != t.size())
        return false;
        
        map <char,char> mpp1;
        map <char,char> mpp2;

        for(i=0;i<s.size();i++)
        {
            if(mpp1.find(s[i]) == mpp1.end())
            mpp1[s[i]] = t[i];
            else
            {
                if(mpp1[s[i]] != t[i])
                return false;
            }
            if(mpp2.find(t[i]) == mpp2.end())
            mpp2[t[i]] = s[i];
            else
            {
                if(mpp2[t[i]] != s[i])
                return false;
            }
        }

        return true;
    }
};