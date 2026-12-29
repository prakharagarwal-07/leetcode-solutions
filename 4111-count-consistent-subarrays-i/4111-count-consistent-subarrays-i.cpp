class Solution {
public:
    int countConsistent(vector<int>& nums) {

        
        int count = 0;

        for( int i = 0 ; i < nums.size() ; i++ ){

            int currAnd = -1;
            int mini = INT_MAX;

            for( int j = i ; j < nums.size() ; j++ ){

                

                currAnd = currAnd&nums[j];

                mini = min( mini , nums[j] );

                if( mini == currAnd ){

                count++;
            }
            }

            
        }

        return count;
        
    }
};