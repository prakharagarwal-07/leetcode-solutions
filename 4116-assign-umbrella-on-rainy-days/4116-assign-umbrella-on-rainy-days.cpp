class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {

        int alice = 0;
        int bob = 0;

        vector<string> ans( rain.size() , "None" );

        for( int i = 0 ; i < rain.size()-1 ; i++ ){

            if( rain[i] == 1 && rain[i+1] == 1 ){

                if( alice <= bob ){

                    alice++;

                    ans[i] = "Alice";

                    continue;

                }

                else{

                    bob++;

                    ans[i] = "Bob";

                    continue;
                }
            }

            if( rain[i] == 1 && rain[i+1] == 0 ){

                bob++;

                ans[i] = "Bob";
            }
        }

        if( rain[rain.size()-1] == 1 ){

            ans[rain.size()-1] = "Bob";
        }

        return ans;
        
    }
};