class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string,int> mp;
        int cnt =0;

        for(auto &s : arr){
            mp[s]++;
        } 

        for( auto &s : arr){
            if(mp[s] == 1) cnt++;

            if(cnt == k) return s;
        }

        return "";
    }
};