class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        unordered_map< char , int > m1;
        unordered_map< char , int > m2;

        int ans = 0;

        for( int i = 0 ; i < chars.size() ; i++ ){

            m2[chars[i]] = limits[i];


        }

        for( int j = 0 ; j < word.size() ; j++ ){

            m1[word[j]]++;
        }

        for( auto x : m2 ){

            if( m1[x.first] >= x.second ){

                ans += x.second;
            }

            else{

                ans += m1[x.first];
            }
        }

        return ans;
        
    }
};