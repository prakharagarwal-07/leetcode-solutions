class Solution {
public:

    
    int longestGoodSubsequence(vector<int>& nums) {

        int N = *max_element(nums.begin(), nums.end())
      - *min_element(nums.begin(), nums.end());;

        vector<bool> isPrime( N + 1 , true );

        isPrime[0] = false;
        isPrime[1] = false;

        for( int k = 2 ; k*k <= N ; k++ ){

            if( isPrime[k] ){

                for( int m = k*k ; m <= N ; m += k ){

                    isPrime[m] = false;
                }
            }
        }

        vector<int> dp( nums.size() , 1 );

        int ans = 1;

        for( int i = 0 ; i < nums.size() ; i++ ){

            for( int j = 0 ; j < i ; j++ ){

                int diff = abs( nums[j] - nums[i] );

                if( isPrime[diff] ){

                    dp[i] = max( dp[i] , dp[j]+1);
                }


            }

             ans = max( ans , dp[i] );
        }

       

        return ans;


        
    }
};