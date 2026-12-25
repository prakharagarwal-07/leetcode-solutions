class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {

       
        

        long long sum = 0;

        for( int i = 0 ; i < nums.size() ; i++ ){

            sum += nums[i];
        }

        if( sum == k ){

            return {};
        }


        sort( nums.begin() , nums.end() );

        if( nums[0] == nums[nums.size()-1] ){

            if( k % nums[0] == 0 && nums.size() >= k/nums[0] ){

                return{};
            }
        }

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