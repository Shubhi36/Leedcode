class Solution {
public:
    int longestPalindrome(string s) {
        int len,i,palisize,flag;
        len = s.size();
        unordered_map <char,int> mp;

        for(i=0;i<len;i++)
        {
            mp[s[i]]++;
        }
        flag = 0;
        palisize = 0;
        // for(i=0;i<len;i++)
        // {
        //     if(mp[s[i]] % 2 == 0)
        //     palisize = palisize + mp[s[i]];
        //     if(mp[s[i]] == 1 && flag == 0)
        //     {
        //         flag = 1;
        //         palisize++;
        //     }
        // }
        for(auto i:mp)
        {
            if(i.second % 2 == 1)
            {
                palisize = palisize + (i.second-1);
                i.second = 1;
            }
            if(i.second % 2 == 0)
            {
                palisize = palisize + i.second;
            }
            if(i.second == 1 && flag == 0)
            {
                flag = 1;
                palisize++;
            }
        }
        return palisize;
    }
};