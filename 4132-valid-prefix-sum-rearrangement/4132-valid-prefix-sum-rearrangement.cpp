class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {

        unordered_map< int, int > freq;

        for( int k = 0 ; k < nums.size() ; k++ ){

            freq[nums[k]]++;
        }

        if( freq.size() == 1  ){

            if( k % nums[0] == 0 && freq[nums[0]] >= k/nums[0] ){

                return {};
            }

          
        }

         

        

        long long sum = 0;

        for( int i = 0 ; i < nums.size() ; i++ ){

            sum += nums[i];
        }

        if( sum == k ){

            return {};
        }


        sort( nums.begin() , nums.end() );

        int end = nums.size()-1;

        long long currSum = 0;

       

        for( int j = 0 ; j < nums.size() ; j++ ){

            currSum += nums[j];


            if( currSum == k ){

                if( nums[j] < nums[end] ){

                    swap( nums[end] , nums[j] );

                }

                else if( nums[end] == nums[j] ){

                    swap( nums[0] , nums[j] );
                    swap( nums[j] , nums[end] );
                }

                break;

              
            }
        }

        return nums;


        
    }
};