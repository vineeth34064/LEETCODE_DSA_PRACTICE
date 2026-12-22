class Solution {
public:
    int minDeletion(string s, int k) {
        sort(s.begin(),s.end());
        unordered_map<char,int>freq;
        for(int i = 0; i < s.size(); i++){
            freq[s[i]]++;
        }
        vector<int>arr;
        for(auto it:freq){
            arr.push_back(it.second);
        }
        sort(arr.begin(),arr.end());
        int count = freq.size();
        int counter=0;
        int i = 0; 
        if(count > k){
            while(count != k){
                counter+=arr[i];
                count--;
                i++;
            }
        }
        return counter;
    }
};