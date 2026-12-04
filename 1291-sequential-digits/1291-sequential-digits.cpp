class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {

        vector<int> ans;

        string lows = to_string(low);
        string highs = to_string(high);

        int st = lows[0]-'0';
        int end = highs[0]-'0';

        for( int i = 1 ; i <= 8 ; i++ ){

            int num = i;

            for( int j = i + 1 ; num <= high && j <= 9 ; j++ ){

                num = num*10 + j;

                if( num <= high && num >= low ){

                    ans.push_back(num);
                }

              

            }
        }

        sort( ans.begin() , ans.end() );

        return ans;

        
    }
};