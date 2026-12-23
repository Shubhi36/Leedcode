class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int rlen,mlen,i,len;
        rlen = ransomNote.size();
        mlen = magazine.size();
        unordered_map <char,int> mpp1;
        unordered_map <char,int> mpp2;
        
        for(i=0;i<rlen;i++)
        {
            mpp1[ransomNote[i]]++;
        }

        for(i=0;i<mlen;i++)
        {
            mpp2[magazine[i]]++;
        }
        for(i=0;i<rlen;i++)
        {
            if(mpp1[ransomNote[i]] > mpp2[ransomNote[i]])
            return false;
        }
        return true;
    }
};