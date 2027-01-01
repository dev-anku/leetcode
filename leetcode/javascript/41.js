/**
 * @param {number[]} nums
 * @return {number}
 */
var firstMissingPositive = function (nums) {
    const found = new Array(nums.length).fill(0);

    for (const num of nums) {
        if (num > 0) {
            found[num - 1] = 1;
        }
    }

    for (let i = 0; i < nums.length; i++) {
        if (found[i] === 0) {
            return i + 1;
        }
    }

    return nums.length + 1;
};
