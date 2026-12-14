class Solution {
public:
    int firstUniqChar(string s) {
    int len,i,c;
    len = s.size();
    map <char,int> space;

    for(auto i : s)
    {
        space[i]++;
    }

    for(i=0;i<len;i++)
    {
        if(space[s[i]] == 1)
        return i;
    }
    return -1;
    }
};