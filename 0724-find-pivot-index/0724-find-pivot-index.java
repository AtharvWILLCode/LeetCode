class Solution {
    public int pivotIndex(int[] nums) {

        int n = nums.length;
        int pivot = -1;

        int[] sumLeft = new int[n];
        int[] sumRight = new int[n];

        // Calculate right sums
        for (int i = n - 2; i >= 0; i--) {
            sumRight[i] = sumRight[i + 1] + nums[i + 1];
        }

        // Calculate left sums
        for (int i = 1; i < n; i++) {
            sumLeft[i] = sumLeft[i - 1] + nums[i - 1];
        }

        // Find pivot
        for (int i = 0; i < n; i++) {

            if (sumLeft[i] == sumRight[i]) {
                return i;
            }
        }

        return pivot;
    }
}