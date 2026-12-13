class Solution {
public:
    string replaceDigits(string s) {

        for( int i = 0 ; i < s.size() ; i++ ){

            if( i != s.size()-1 && s[i] <= 'z' && s[i] >= 'a' ){

                s[i+1] = s[i] + (s[i+1]-'0');

                i++;
            }
        }

        return s;
        
    }
};