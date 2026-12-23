class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {

        vector<int> updated;

        updated = nums;

        int size = nums.size();

        while( k > 0 ){

            if( nums[0] <= nums[1] ){

                updated[0]--;
            }

            if( nums[size-1] > nums[size-2] ){

                updated[size-1]++;
            }

            for( int i = 1 ; i < nums.size()-1 ; i++ ){



                if( nums[i] > nums[i-1] ){

                    updated[i]++;

                }

                if( nums[i] <= nums[i+1] ){

                    updated[i]--;
                }

            }

            nums = updated;

            k--;


        }

        return nums;
        
    }
};