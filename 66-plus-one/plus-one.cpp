class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int len,last;
        len = digits.size();
        last = len-1;
        if(digits[last] < 9)
        {
            digits[last] += 1;
            return digits;
        }
        while(last >= 0 && digits[last] == 9)
        {
            digits[last] = 0;
            last--;
        }
        if(last >= 0)
        {
            digits[last] += 1;
            return digits;
        }
        else
        {
            vector <int> space(len+1,0);
            space[0] = 1;
            return space;
        }
        return {};
    }
};