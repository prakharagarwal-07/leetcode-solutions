class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int size = nums.size();

        vector<long long int> prefix( nums.size() , 0 );

        vector<long long int> suffix( nums.size() , 0 );

        prefix[0] = nums[0];
        suffix[size-1] = 0;
        
        for( int i = 1 ; i < nums.size() ; i++ ){

            prefix[i] = prefix[i-1] + nums[i];

            suffix[size-i-1] = suffix[size-i] + nums[size-i];

           

        }

        int min_avg = INT_MAX;

        int min_index = 0;

        

        for( int j = 0 ; j < nums.size() ; j++ ){

            int avg = 0;

            int s = size-j-1;

            

            if( j == size-1 ){

                s = 1;

                
            }

            avg = abs(prefix[j]/(j+1) - suffix[j]/(s));

           if( avg < min_avg ){

            min_index = j;

            min_avg = avg;

           }


        }

        return min_index;


        
    }
};