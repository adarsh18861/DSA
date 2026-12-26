class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
           int n = bulbs.size();
           vector<int> arr(100,0);

           for(int i=0;i<n;i++){
              
               arr[bulbs[i]-1] = 1-arr[bulbs[i]-1];
           }

           vector<int>ans;

           for(int i=0;i<100;i++){
              if(arr[i]) ans.push_back(i+1);
           }

           return ans;
    }
};