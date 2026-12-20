/**
 * @param {number[]} nums
 * @return {number}
 */
var subArrayRanges = function (nums) {
    let result = 0;
    let n = nums.length;

    for (let i = 0; i < n; i++) {
        let maxVal = nums[i],
            minVal = nums[i];
        for (let j = i; j < n; j++) {
            if (nums[j] > maxVal) maxVal = nums[j];
            if (nums[j] < minVal) minVal = nums[j];
            result += maxVal - minVal;
        }
    }

    return result;
};
