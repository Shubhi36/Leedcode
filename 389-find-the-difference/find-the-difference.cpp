class Solution {
public:
    char findTheDifference(string s, string t) {
        int slen,tlen,i;
        slen = s.size();
        tlen = t.size();
        unordered_map <char,int> mp;
        for(i=0;i<slen;i++)
        {
            mp[s[i]]++;
        } 
        for(i=0;i<tlen;i++)
        {
            if(mp.find(t[i]) != mp.end() && mp[t[i]] > 0)
            mp[t[i]]--;
            else
            return t[i];
        }
        return {};
    }
};