/**
 * @param {number[]} nums
 * @return {number[][]}
 */

var subsets = function (nums) {
    let res = [];
    let curr = [];

    function backtrack(index) {
        res.push([...curr]);
        for (let i = index; i < nums.length; i++) {
            curr.push(nums[i]);
            backtrack(i + 1);
            curr.pop();
        }
    }

    backtrack(0);
    return res;
};

// Second solution
var subsets = function (nums) {
    let n = nums.length;

    let res = [];
    let curr = [];

    function backtrack(i) {
        if (i == n) {
            res.push([...curr]);
            return;
        }

        backtrack(i + 1);

        curr.push(nums[i]);
        backtrack(i + 1);
        curr.pop();
    }

    backtrack(0);
    return res;
};
