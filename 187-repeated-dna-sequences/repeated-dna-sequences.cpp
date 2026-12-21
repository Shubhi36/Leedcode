class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int len,i,j,str1,str2,k;
        vector <string> space;
        len = s.size();
        i = 0;
        unordered_map <string,int> mpp;
        // while(i < len)
        // {
        //     j = i + 1;
        //     while(j < len)
        //     {
        //         if(s.substr(i,10) == s.substr(j,10))
        //         {
        //             mpp[s.substr(i,10)] = 0;
        //             if(mpp.find(s.substr(i,10)) != mpp.end() && mpp[s.substr(i,10)] == 0)
        //             {
        //                 mpp[s.substr(i,10)] == 1;
        //                 space.push_back(s.substr(i,10));
        //                 break;
        //             }
        //         }
        //         j++;
        //     }
        //     i++;
        // }
        while(i<len)
        {
            mpp[s.substr(i,10)]++;

            if(i>0 && mpp[s.substr(i,10)] == 2)
            {
                space.push_back(s.substr(i,10));
                // mpp[s.substr(i,10)]++;
            }
            i++;
        }
        return space;
    }
};