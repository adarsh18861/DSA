class Solution {
public:
    int minDeletion(string s, int k) {
        
          priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
          vector<int>freq(26,0);

          int n = s.length();
          int dc =0;

          for(int i=0;i<n;i++){
              if(freq[s[i]-'a'] ==0){
                 dc++;
              }
             freq[s[i]-'a']++;
              
          }
           
           if(dc <= k ) return 0;

          for(int i=0;i<26;i++){
            if(freq[i] >0){
                pq.push({freq[i],i});
            }
          }
          int ans =0;
          while(!pq.empty() && dc >k ){
              auto p = pq.top();
              ans += p.first;
              pq.pop();
              dc--;

          }
     

     return ans;


          
    }
};