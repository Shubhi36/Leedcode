class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int len,i,j,currentans,ans;
        unordered_map <int,int> mpp;
        len = fruits.size();

        if(len <= 1)
        return 1;
        
        currentans = 0;
        ans = 0;
        i = 0;
        j = 0;
        
        while(j<len)
        {
            mpp[fruits[j]]++;

            if(mpp.size() > 2)
            {
                mpp[fruits[i]]--;

                if(mpp[fruits[i]] == 0)
                mpp.erase(fruits[i]);

                i++;
            }
            
            currentans = j-i+1;

            if(currentans > ans)
            ans = currentans;

            j++;
        }
        return ans;
    }
};