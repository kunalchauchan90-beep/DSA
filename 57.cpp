class Solution {
public:
    int maxVowels(string s, int k) {

        int count = 0;
        int maxCount = 0;

        // Step 1: First window ke vowels count karo
        for(int i = 0; i < k; i++) {

            if(s[i] == 'a' || s[i] == 'e' ||
               s[i] == 'i' || s[i] == 'o' ||
               s[i] == 'u') {

                count++;
            }
        }

        maxCount = count;

        // Step 2: Sliding Window
        for(int right = k; right < s.size(); right++) {

            // New character add karo
            if(s[right] == 'a' || s[right] == 'e' ||
               s[right] == 'i' || s[right] == 'o' ||
               s[right] == 'u') {

                count++;
            }

            // Old character remove karo
            int left = right - k;

            if(s[left] == 'a' || s[left] == 'e' ||
               s[left] == 'i' || s[left] == 'o' ||
               s[left] == 'u') {

                count--;
            }

            // Maximum update karo
            maxCount = max(maxCount, count);
        }

        return maxCount;
    }
};