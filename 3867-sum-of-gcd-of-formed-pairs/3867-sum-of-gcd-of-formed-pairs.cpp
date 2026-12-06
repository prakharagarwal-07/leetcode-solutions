class Solution {
public:

    long long gcd( int a , int b ){

        while( b > 0 ){

            int temp = b;

            b = a % b;

            a = temp;
        }

        return a;
    }


    long long gcdSum(vector<int>& nums) {

        vector<int> prefixGcd( nums.size() , 1 );

        int currMax = INT_MIN;

        for( int i = 0 ; i < nums.size() ; i++ ){

            currMax = max( nums[i] , currMax );

            prefixGcd[i] = gcd( nums[i] , currMax );

        } 

        sort( prefixGcd.begin() , prefixGcd.end() , greater<int>() );

        long long sum = 0;

        int size = prefixGcd.size();

        int start = 0;
        int end = size-1;

        while( start < end ){

            sum += gcd ( prefixGcd[start] , prefixGcd[end] );

            start++;
            end--; 


        }


        return sum;


        
    }
};