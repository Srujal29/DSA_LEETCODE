class Solution {
public:
    void shift(int i , string &s){
        char ch = s[i-1];
        char dig = s[i];

        s[i] = ch + (dig - '0');
    }
    string replaceDigits(string s) {

        for(int i = 1;i < s.size();i = i+=2){
            shift(i,s);
        }

        return s;
    }
};