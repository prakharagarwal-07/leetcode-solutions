class Solution {
public:
    int countValidStrings(int n, int k) {

        long long ans = 1;

        for( int i = 0 ; i < k ; i++ ){

            ans = 1LL*ans*26%1000000007;
        }

        for( int j = 0 ; j < n-k ; j++ ){

            ans = 1LL*ans*25%1000000007;

        }

        return ans%1000000007;

       
        
    }
};