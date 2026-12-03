class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        unordered_map<int, int> mp;

        int left = 0;
        int maxLen = 0;

        for(int right = 0; right < fruits.size(); right++) {

            // Current fruit ki frequency increase karo
            mp[fruits[right]]++;

            // Agar 2 se zyada different fruit types hain
            while(mp.size() > 2) {

                // Left wale fruit ki frequency decrease karo
                mp[fruits[left]]--;

                // Frequency 0 ho gayi toh map se remove karo
                if(mp[fruits[left]] == 0) {
                    mp.erase(fruits[left]);
                }

                // Window shrink karo
                left++;
            }

            // Maximum valid window length update karo
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};