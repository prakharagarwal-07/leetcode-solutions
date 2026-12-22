class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char , int> freq;

       

        for( int i = 0 ; i < s.size() ; i++ ){

          

              freq[s[i]]++;


        }

        if( freq.size() <= k ){

            return 0;

        }

        int count = 0;

        while( freq.size() > k ){

            int mini = INT_MAX;
            int key = 'a';

            for( auto x : freq ){

                if( x.second < mini ){

                    mini = x.second;
                    key = x.first;
                }
            }

            count += mini;

            freq.erase(key);




        }

        return count;

       

        
        


        
    }
};