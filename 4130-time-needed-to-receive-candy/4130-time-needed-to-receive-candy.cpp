class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {

        if( numChildren == 0 ){

            return 0;
        }



        int time = 0;

        while( numChildren >= 0 ){

            if( numAdults < 4 ){

                numChildren -= (4 - numAdults);
                numChildren -= 8;
                numAdults = 0;

            }

            else{

                numChildren -= 8;
                numAdults -= 4;
            }

            time += 5;

        }

        return time-5;
        
    }
};