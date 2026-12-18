class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int len,i,currentlen,maxlen,j;
        len = s.size();
        unordered_map <char,int> mp;

        for(i=0;i<len;i++)
        {
            mp[s[i]] = 1;
        }
        currentlen = 0;
        maxlen = 0;
        j = 0;
        i = 0;
        while(i < len)
        {
            if(mp[s[i]] == 1)
            {
                currentlen++;
                mp[s[i]] = 0;
                i++;
            }
            else
            {
                if(mp[s[j]] == 0)
                {
                    mp[s[j]] = 1;
                    currentlen--; 
                    j++;
                }
            }
            if(maxlen<currentlen)
            maxlen = currentlen;
        }
        return maxlen;
    }
};