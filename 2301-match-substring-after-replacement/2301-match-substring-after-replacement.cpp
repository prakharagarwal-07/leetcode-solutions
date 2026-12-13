class Solution {
public:

    bool check( int idx , int size , string& s , string& sub , unordered_map<char , unordered_set<char>>& m ){

        int x = 0;

        for( int k = idx ; k < idx + size ; k++ ){


            if( s[k] == sub[x] || m[sub[x]].find(s[k]) != m[sub[x]].end() ){

                x++;

                continue;
            }

            else{

                return false;
            }
        }

        return true;


    }


    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        unordered_map<char , unordered_set<char>> m;

        for( int i = 0 ; i < mappings.size() ; i++ ){


            m[mappings[i][0]].insert(mappings[i][1]);


        }

        bool isValid = false;

        for( int j = 0 ; j <= s.size() - sub.size() ; j++ ){

            isValid = check( j , sub.size() , s , sub , m );

            if( isValid ){

                return true;
            }
        }

        return false;




        
    }
};