class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        int sign= 1;
        long long ans=0;

        while(i<=s.size() && s[i]==' '){
            i++;
        }

        if(i<s.size() && s[i]=='-' || s[i]=='+'){
            if(s[i]=='-'){
                sign= -1;
            }
            i++;
        }

        while(i<s.size() && s[i]<='9' && s[i]>='0'){
            int digit= s[i]-'0';

            ans= 10 * ans + digit;

            if(ans * sign<INT_MIN) return INT_MIN;
            if(ans * sign>INT_MAX) return INT_MAX;

            i++;
        }


        return ans * sign;
    }
};