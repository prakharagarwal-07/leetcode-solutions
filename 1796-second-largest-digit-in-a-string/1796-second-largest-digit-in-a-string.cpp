class Solution {
public:
    int secondHighest(string s) {

        vector<int> nums;

        for( int i = 0 ; i < s.size() ; i++ ){

            if( s[i] >= '0' && s[i] <= '9' ){

                nums.push_back( s[i]-'0' );
                
            }
        }

        int max1 = INT_MIN;
        int max2 = INT_MIN;

        for( int i = 0 ; i < nums.size() ; i++ ){

            if( nums[i] > max1 ){

                max2 = max1;
                max1 = nums[i];
                
            }

            if( nums[i] >= max2 && nums[i] < max1 ){

                max2 = nums[i];
            }


        }

        if( max2 == INT_MIN ){

            return -1;
        }

        return max2;
        
    }
};