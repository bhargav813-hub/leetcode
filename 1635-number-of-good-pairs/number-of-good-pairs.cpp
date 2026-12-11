class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
         vector<int> hash_map(101, 0);
         int count = 0;
         for(int i = 0; i < nums.size(); i++){
            hash_map[nums[i]] +=1;
         }
         for(int i = 0; i < 101; i++){
            if(hash_map[i] > 1){
                int n = hash_map[i];
                int good_pairs = (n*(n-1))/2;
                count += good_pairs;
            }
         }
         return count;
    }
};