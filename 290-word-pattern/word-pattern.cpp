class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int slen,plen,i,j;
        vector <string> word;
        unordered_map <char,int> mpp1;
        unordered_map <string,int> mpp2;
        plen = pattern.size();
        slen = s.size();
        
        j = 0;
        for(i=0;i<slen;i++)
        {
            if(s[i] == ' ')
            {
                word.push_back(s.substr(j,i-j));
                j = i+1;
            }
        }

        word.push_back(s.substr(j));

        if(word.size() != pattern.size())
        return false;

        for(i=0;i<plen;i++)
        {
            if(mpp1[pattern[i]] != mpp2[word[i]])
            return false;
            
            mpp1[pattern[i]] = i+1;
            mpp2[word[i]] = i+1;
        }
        return true;
    }
};