/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    int count[10001] = {0};

    // Count how many times each absolute value appears
    for (int i = 0; i < numsSize; i++) {
        int val = nums[i];
        if (val < 0) {
            val = -val;
        }
        count[val]++;
    }

    // Write squares in sorted order from 0 to 10000
    int pos = 0;
    for (int i = 0; i <= 10000; i++) {
        while (count[i] > 0) {
            result[pos] = i * i;
            pos++;
            count[i]--;
        }
    }

    return result;
}