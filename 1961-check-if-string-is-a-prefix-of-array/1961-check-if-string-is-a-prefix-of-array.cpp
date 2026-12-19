class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string curr = words[0];

        for( int i = 1 ; i < words.size() ; i++ ){

            if( curr == s ){

                return true;
            }

            curr += words[i];



            
        }  


        if( curr == s ){

            return true;
        }  

        return false;    
    }
};