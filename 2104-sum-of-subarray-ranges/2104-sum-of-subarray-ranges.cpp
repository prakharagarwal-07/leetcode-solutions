class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        long long sum = 0;

        for( int i = 0 ; i < nums.size() ; i++ ){

            int min_int = INT_MAX;
            int max_int = INT_MIN;

            for( int j = i ; j < nums.size() ; j++ ){

                min_int = min( min_int , nums[j] );
                max_int = max( max_int , nums[j] );

                sum += max_int - min_int;




            }
        }

        return sum;
        
    }
};