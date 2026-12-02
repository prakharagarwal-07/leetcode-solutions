class Solution {
public:

    int countNo( long long mid , long long a , long long b , long long c ){


        long long count = 0;

        count = mid/a + mid/b + mid/c - mid/lcm( a , b ) - mid/lcm( b , c ) - mid/lcm( c , a ) + mid/lcm( lcm( a , b ) , c );

        return count;








    }

    int nthUglyNumber(long long n, long long int a,  long long b, long long c) {

        long long start = min( min ( a , b ) , c );
        long long end = min( min ( a , b ) , c )*n;
        long long mid;


        while( start < end ){

            mid = start + ( end - start )/2;

            if( countNo( mid , a , b , c ) >= n ){

                end = mid;

            }

            else if( countNo( mid , a , b , c ) < n ){

                start = mid + 1;

            }

        }

        return start;


        
    }
};