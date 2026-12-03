
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();

        // Calculate total sum
        int totalSum = 0;
        for (int x : cardPoints) {
            totalSum += x;
        }

        // Remaining window size
        int windowSize = n - k;

        // Calculate first window sum
        int windowSum = 0;
        for (int i = 0; i < windowSize; i++) {
            windowSum += cardPoints[i];
        }

        int minSum = windowSum;

        // Slide the window
        for (int right = windowSize; right < n; right++) {
            windowSum += cardPoints[right];
            windowSum -= cardPoints[right - windowSize];

            minSum = min(minSum, windowSum);
        }

        // Maximum points
        return totalSum - minSum;
    }
};
