class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int len,i,j,basket1,basket2,count1,count2,currentans,ans;
        len = fruits.size();
        if(len <= 1)
        return 1;
        basket1 = fruits[0];
        basket2 = -1;
        count1 = 1;
        count2 = 0;
        i = 0;
        j = 1;
        
        while(j<len)
        {
            if(fruits[j] == basket1)
            {
                basket1 = fruits[j];
                count1++;
            }
            else if(basket2 == -1 || fruits[j] == basket2)
            {
                basket2 = fruits[j];
                count2++;
            }
            else
            {
                while(count1 > 0 && count2 > 0)
                {
                    if(fruits[i] == basket1)
                    count1--;
                    else if(fruits[i] == basket2)
                    count2--;
                    i++;
                }
                if(count1 == 0)
                {
                    basket1 = fruits[j];
                    count1++;
                }
                if(count2 == 0)
                {
                    basket2 = fruits[j];
                    count2++;
                }
            }
            currentans = j-i+1;
            if(ans < currentans)
            ans = currentans;
            j++;
        }
        return ans;
    }
};