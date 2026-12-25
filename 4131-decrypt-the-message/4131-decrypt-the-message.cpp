class Solution {
public:
    string decryptMessage(string s) {

        vector<char> letters( 26 , 'a' );

        char let = 'a';

        for( int i = 0 ; i < letters.size() ; i++ ){

            letters[i] = let;
            let++;


        }


        for( int j = 0 ; j < s.size() ; j++ ){

            int k = j;

            while( k < s.size() && s[k] != '#' ){

                k++;

            }

            k++;

            int num = 0;

            while( k < s.size() && s[k] != ' ' ){

                num = (num*10 + (s[k]-'0'))%26;

                k++;
            } 

            while( j < s.size() && s[j] != '#' ){

                s[j] = letters[( (s[j]-'a') + ( 26 - num ) )%26];

                j++;
            }

            j = k;

           



            

        }

        string ans;

        for( int m = 0 ; m < s.size() ; m++ ){

            if( (s[m] <= 'z' && s[m] >= 'a') || s[m] == ' ' ){

                ans.push_back(s[m]);

            }

         


        }

        return ans;
        
    }
};