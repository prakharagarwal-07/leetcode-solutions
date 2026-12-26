class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<int> freq( 101 , 0 );

        for( int i = 0 ; i < bulbs.size() ; i++ ){

            freq[bulbs[i]]++;
        }

        vector<int> ans;

        for( int j = 0 ; j < freq.size() ; j++ ){

            if( freq[j] % 2 == 1 ){

                ans.push_back(j);
            }
        }

        return ans;
        
    }
};