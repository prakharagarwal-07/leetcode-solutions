class Solution {
public:
    int countDominantElements(vector<int>& nums) {

        int count = 0;

        if(nums.size()==1){

            return 1;
        }

        for( int i = 0 ; i < nums.size() ; i++ ){

            if( i == 0 ){

                if( nums[0] >= nums[1] ){

                    count++;
                    
                }

                continue;
            }

            if( i == nums.size()-1 ){

                if( nums[nums.size()-1] >= nums[nums.size()-2] ){

                    count++;
                }

                continue;
            }

            if( nums[i] >= double(nums[i-1] + nums[i+1] )/2 ){

                count++;
            }
        }

        return count;
        
    }
};