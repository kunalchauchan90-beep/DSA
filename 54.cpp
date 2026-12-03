class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if(s1.size() > s2.size()) {
            return false;
        }

        vector<int> s1Count(26, 0);
        vector<int> s2Count(26, 0);

        // Step 1: First window aur s1 ki frequency count karo
        for(int i = 0; i < s1.size(); i++) {
            s1Count[s1[i] - 'a']++;
            s2Count[s2[i] - 'a']++;
        }

        // Step 2: First window check karo
        if(s1Count == s2Count) {
            return true;
        }

        int left = 0;

        // Step 3: Sliding window
        for(int right = s1.size(); right < s2.size(); right++) {

            // New character add karo
            s2Count[s2[right] - 'a']++;

            // Old character remove karo
            s2Count[s2[left] - 'a']--;

            left++;

            // Frequency compare karo
            if(s1Count == s2Count) {
                return true;
            }
        }

        return false;
    }
};