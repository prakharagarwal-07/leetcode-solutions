class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {

        long long sum = 0; 

        int count = 1;

        for( int i = 1 ; i < nums.size() ; i++ ){

            

            if( nums[i] == nums[i-1] ){

                count++;




            }

            else{

                sum += 1LL* count *(count + 1)/2;
                count = 1;
            }

            


        }

        sum += 1LL* count *(count + 1)/2;

        return sum;
        
    }
};