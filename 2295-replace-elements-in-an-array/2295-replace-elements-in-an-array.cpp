class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int , int> id;


        for( int j = 0 ; j < nums.size() ; j++ ){

            id[nums[j]] = j;


        }

        for( int i = 0 ; i < operations.size() ; i++ ){

            nums[id[operations[i][0]]] = operations[i][1];
            id[operations[i][1]] = id[operations[i][0]];
            id.erase(operations[i][0]);
        }

        return nums;

      


        
    }
};