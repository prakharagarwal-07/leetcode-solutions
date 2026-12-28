class Solution {
public:
    int minLights(vector<int>& lights) {

        int size = lights.size();

        vector<bool> isBright( lights.size() , false );

        vector<int> state( lights.size() , 0 );

        for( int i = 0 ; i < lights.size() ; i++ ){

            if( lights[i] > 0 ){

                state[max( 0 , i - lights[i] )]++;
                int end = min(  size-1 , i + lights[i] );

                if( end != state.size()-1 ){

                    state[end + 1]--;
                }
            }


        }

        int prefix = 0;

        for( int j = 0 ; j < state.size() ; j++ ){

            prefix += state[j];

            if( prefix > 0 ){

                isBright[j] = true;

            }
        }

        int count = 0;

        if( size < 3) {

            for( int i = 0 ; i < size ; i++ ){

                if( !isBright[i] ){

                    return 1;
                }


            }

            return 0;
        }


        for( int k = 0 ; k < state.size()-3 ; k++ ){

            if( !isBright[k] ){

                isBright[k] = true;
                isBright[k+1] = true;
                isBright[k+2] = true;

                count++;

            }
        }

        if( isBright[state.size()-1] == false || isBright[state.size()-2] == false || isBright[state.size()-3] == false ){

            count++;


        }

        return count;
        
    }
};