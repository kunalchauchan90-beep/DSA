class Solution {
public:
    string minWindow(string s, string t) {

        // Agar s, t se chhoti hai toh answer possible nahi
        if(s.size() < t.size()) {
            return "";
        }

        // Step 1: Frequency array banao
        vector<int> freq(128, 0);

        // t ke characters ki frequency count karo
        for(char c : t) {
            freq[c]++;
        }

        // Step 2: Variables initialize karo
        int left = 0;
        int start = 0;
        int minLen = INT_MAX;

        // Kitne required characters abhi missing hain
        int count = t.size();

        // Step 3: Right pointer se window expand karo
        for(int right = 0; right < s.size(); right++) {

            // Agar current character required hai
            if(freq[s[right]] > 0) {
                count--;
            }

            // Current character window mein add karo
            freq[s[right]]--;

            // Step 4: Jab window valid ho jaaye
            while(count == 0) {

                // Minimum window update karo
                if(right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                // Left character ko window se remove karo
                freq[s[left]]++;

                // Agar required character missing ho gaya
                if(freq[s[left]] > 0) {
                    count++;
                }

                // Window ko chhota karo
                left++;
            }
        }

        // Step 5: Final minimum substring return karo
        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};