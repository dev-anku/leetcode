/**
 * @param {string[]} strs
 * @return {string[][]}
 */
var groupAnagrams = function(strs) {
    const mp = new Map();

    for (const str of strs) {
        const key = str.split('').sort().join('');
        
        if (!mp.has(key)) {
            mp.set(key, []);
        }
        mp.get(key).push(str);
    }

    return Array.from(mp.values());
};
