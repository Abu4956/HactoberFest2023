class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> freq;

        for(int i = 0; i<n ; i++){
            freq[nums[i]]++;
        }
        int k = n/2;
        for(auto x : freq){
            if(x.second > k){
                return x.first;
            }
        }
        return 0;
    }
};
