class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string , int> freq;
        unordered_map<int , int> number;

        int count = 1;


        for( int i = 0 ; i < arr.size() ; i++ ){

            freq[arr[i]]++;

        }

        for( auto x : freq ){

            if( freq[x.first] == 1 ){

                freq[x.first] = -1;
            }
        }

        for( int j = 0 ; j < arr.size() ; j++ ){

            if( freq[arr[j]] == -1  ){

                if( count == k ){

                    return arr[j];

                }

                count++;

            }


        }

        return "";
        
    }
};