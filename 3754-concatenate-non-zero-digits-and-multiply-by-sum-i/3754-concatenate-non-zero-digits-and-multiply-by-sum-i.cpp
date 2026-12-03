class Solution {
public:
    long long sumAndMultiply(int n) {

        string curr = to_string(n);

        long long num = 0;

        long long sum = 0;

        for( int i = 0 ; i < curr.size() ; i++ ){

            if( curr[i] != '0' ){

                num = num*10 + curr[i]-'0';

            }

            sum += curr[i]-'0';
        }

        return 1LL*num*sum;
        
    }
};