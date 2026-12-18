/**
 * @param {number[]} nums
 * @param {number} d
 * @return {number}
 */
var countPairs = function (nums, d) {
  const digitSum = new Map();

  for (let i = 0; i < nums.length; i++) {
    let sum = 0;
    while (nums[i] > 0) {
      sum += nums[i] % 10;
      nums[i] = Math.floor(nums[i] / 10);
    }

    if (!digitSum.has(sum)) {
      digitSum.set(sum, []);
    }
    digitSum.get(sum).push(i);
  }

  let result = 0;
  for (const indices of digitSum.values()) {
    for (let i = 0; i < indices.length; i++) {
      const remaining = indices.length - i - 1;

      // Find first index >= indices[i] + d
      let left = i + 1;
      let right = indices.length;

      while (left < right) {
        const mid = Math.floor((left + right) / 2);

        if (indices[mid] - indices[i] >= d) {
          right = mid;
        } else {
          left = mid + 1;
        }
      }

      result += indices.length - left;
    }
  }

  return result;
};

const nums = [13, 23, 5, 31];
const d = 2;
console.log(countPairs(nums, d));

// var countPairs = function (nums, d) {
//   let result = 0;
//
//   const digitSums = nums.map((num) => {
//     let sum = 0;
//     while (num > 0) {
//       sum += num % 10;
//       num = Math.floor(num / 10);
//     }
//     return sum;
//   });
//
//   let n = digitSums.length;
//   for (let i = 0; i < n - 1; i++) {
//     for (let j = i + 1; j < n; j++) {
//       if (digitSums[i] === digitSums[j] && j - i >= d) {
//         result++;
//       }
//     }
//   }
//
//   return result;
// };
