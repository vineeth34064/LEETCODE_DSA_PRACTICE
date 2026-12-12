class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        unordered_set<int>st;
        for(int i = 0; i < nums.size(); i++){
            st.insert(nums[i]);
        }
        vector<int>miss;
        for(int j = 1; j <= nums.size(); j++){
            if(st.find(j)==st.end()){
                miss.push_back(j);
            }
        }
        return miss;
    }
};