class Solution {
public:
    string replaceDigits(string s) {

        auto shift=[&](char c1,char d)->char{
            char dig= d-'0';
            return static_cast<char>(c1+dig);
        };
       for(int i=1;i<s.length();i+=2){
            s[i]=shift(s[i-1],s[i]);
       }

       return s;
    }
};