class Solution {
public:
    int countSubarrays(vector<int>& nums) {

        int count = 0;

        unordered_map< int , int> freq;

        for( int i = 0 ; i < nums.size() ; i++ ){

            freq[nums[i]]++;

        }

        for( auto x : freq ){

            if( x.second >= 2 ){

                count += x.second-1;
            }
        }

        return count;
        
    }
};