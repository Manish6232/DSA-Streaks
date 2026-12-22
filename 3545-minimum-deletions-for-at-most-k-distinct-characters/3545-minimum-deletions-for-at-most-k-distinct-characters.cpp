class Solution {
public:
    int minDeletion(string s, int k) {
        int ans;
       unordered_map<char, int> freq;
       for(char ch :s ){
        freq[ch]++;
       }
       if(freq.size() <= k){
         ans=0;
       }

       vector<int>count ;
       for(auto i:freq){
        count.push_back(i.second);
       }

       sort(count.begin(),count.end());
       int a = count.size()-k;
      
       for(int i=0;i<a;i++){
        ans += count[i];
       }
       return ans;
    }
};


/* 
 array<int, 26> counts{};
        for(char c : s)
            counts[c - 'a']++;

        ranges::sort(counts, greater());
        return accumulate(counts.begin()+k, counts.end(), 0);


        -----
        vector<int>freq(26,0);
       for(char ch:s) freq[ch - 'a']++;

       vector<int>f;
       for(int x:freq)
          if(x>0) f.push_back(x);

        sort(f.begin(),f.end());

        int remove = max(0, (int)f.size()-k);
        int ans = 0;
        for(int i=0; i<remove;i++) ans += f[i];

        return ans;
*/