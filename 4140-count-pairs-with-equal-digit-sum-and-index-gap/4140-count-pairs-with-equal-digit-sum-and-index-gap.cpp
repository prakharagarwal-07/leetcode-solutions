class Solution {
public:

    int digSum( int num ){

        int sum = 0;

        while( num > 0 ){

            sum += num%10;
            num = num/10;
        }

        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {

        unordered_map< int , int > m;

        long long ans = 0;

        for( int i = 0 ; i < nums.size() ; i++ ){
            
            
            int prev = 0;

            int sum = 0;

            if( ( i - d ) >= 0 ){



                prev = digSum(nums[i -d]);

                m[prev]++;

                sum = digSum(nums[i]);

                if( m.find(sum) != m.end() ){

                    ans += m[sum];
                }
            }




        }

        return ans;
        
    }
};