class Solution {
public:
    int countValidStrings(int n, int k) {

        int d = k;

        long long ans = 1;

        int a = 26;
        int b = 25;

        while( k > 0 ){

            if( k % 2 == 1 ){

                ans = (ans*1LL*a)%1000000007;
            }

            a = (1LL*a*a)%1000000007;
            k = k/2;


        }

        int x = n-d;

        while( x > 0 ){

            if( x % 2 == 1 ){

                ans = (1LL*ans*b)%1000000007;
            }

            b = (1LL*b*b)%1000000007;
            x = x/2;
        }

        return ans%1000000007;
        
    }
};