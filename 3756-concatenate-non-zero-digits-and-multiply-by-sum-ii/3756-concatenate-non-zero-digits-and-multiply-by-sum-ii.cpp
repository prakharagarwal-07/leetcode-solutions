class Solution {
public:
    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {

        long long MOD = 1000000007;

        vector<long long> prefix( s.size() , 0 );

        vector<int> ans;

        vector<long long> num(s.size() , 0);

        vector<long long> count( s.size() , 0 );

        if( s[0] == '0' ){

            count[0] = 0;
        }

        else{

            count[0] = 1;
        }

        num[0] = s[0]-'0';

        prefix[0] = s[0]-'0';




        for( int i = 1 ; i < s.size() ; i++ ){

            prefix[i] = prefix[i-1] + (s[i]-'0');

            if( s[i] != '0' ){

                num[i] = (num[i-1]*10LL + (s[i]-'0'))%MOD;

                count[i] = count[i-1] + 1;
            }

            else{

                num[i] = num[i-1];

                count[i] = count[i-1];
            }

        }





        vector<long long> power( count[count.size()-1]+1 , 1 );

        power[0] = 1;





        for( int k = 1 ; k <= count.back() ; k++ ){

            power[k] = power[k-1]*10%MOD;
        }




        for( int j = 0 ; j < queries.size() ; j++ ){

            long long currNum = 0;
            long long currSum = 0;

            int r = queries[j][1];
            int l = queries[j][0];

            int k = 0;

            if( l == 0 ){

                currSum = prefix[r];
            }

            else{

            currSum += prefix[r] - prefix[l-1];

            }

         
           
                 
                
         

            if( l > 0 ){

                k = count[r] - count[l-1];

            currNum += (num[queries[j][1]] - num[l-1]*( power[ k ] )%MOD + MOD)%MOD;

            }

            else{

                currNum = num[queries[j][1]];
            }

            ans.push_back( currNum*currSum%MOD );



           
        }

        return ans;
        
    }
};