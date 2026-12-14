/**
 * @param {number[]} nums
 * @return {number}
 */
var longestConsecutive = function (nums) {
  const set = new Set(nums);
  let ans = 0;

  for (const num of set) {
    if (!set.has(num - 1)) {
      let curr = 1;
      let next = num + 1;
      while (set.has(next)) {
        curr++;
        next++;
      }
      ans = Math.max(ans, curr);
    }
  }

  return ans;
};
