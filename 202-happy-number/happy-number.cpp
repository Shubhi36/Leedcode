class Solution {
public:
    bool isHappy(int n) {
        int i,digit,sum;
        set <int> st;
        while(n != 1)
        {
            sum = 0;
            while(n != 0)
            {
                digit = n%10;
                sum = sum + (digit*digit);
                n = n/10;
            }
            n = sum;
            if(st.find(sum) != st.end())
            return false;
            else
            st.insert(sum);
        }
        return true;
    }
};