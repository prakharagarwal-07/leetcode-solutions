class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        unordered_map< int , int > freq;

        for( int i = 0 ; i < nums.size() ; i++ ){

            freq[nums[i]]++;

        }

        for( int j = 0 ; j < nums.size() ; j++ ){

            string curr = to_string(nums[j]);

            reverse( curr.begin() , curr.end() );

            int num = stoi( curr );

            if( freq[num] > 0 ){

                continue;
            }

            else{

                return nums[j];
            }
        }

        return -1;


        
    }
};