class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {

        if( arr.size() == 0 ){

            return {};
        }

        if( arr.size() == 1 ){

            return {1};
        }

        vector<int> arr1 = arr;

        sort( arr1.begin() , arr1.end() );

        unordered_map<int,int> m;

        int rank = 2;

        m[arr1[0]] = 1;

        for( int i = 1 ; i < arr1.size() ; i++ ){

            if( arr1[i] == arr1[i-1] ){

                m[arr1[i]] = m[arr1[i-1]];

                continue;
            }

            m[arr1[i]] = rank; 

            rank++;




        }

        for( int j = 0 ; j < arr.size() ; j++ ){

            arr[j] = m[arr[j]];


        }

        return arr;
        
    }
};