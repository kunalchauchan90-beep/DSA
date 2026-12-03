class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        if(s.size()<p.size()){
            return ans;
        }
        vector<int> sCount(26,0);
        vector<int> pCount(26,0);

        for(int i=0;i<p.size();i++){
            sCount[s[i]-'a']++;
            pCount[p[i]-'a']++;
        }
        if(sCount==pCount){
            ans.push_back(0);
        }
        int left=0;
        for(int right=p.size();right<s.size();right++){
            sCount[s[right]-'a']++;
            sCount[s[left]-'a']--;
            left++;

            if(sCount==pCount){
                ans.push_back(left);
            }
        }
        return ans;
    }
};