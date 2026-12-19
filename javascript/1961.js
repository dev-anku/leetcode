/**
 * @param {string} s
 * @param {string[]} words
 * @return {boolean}
 */
var isPrefixString = function (s, words) {
    let t = "";
    for (const w of words) {
        t += w;
        if (t.length === s.length) return t === s;
        if (t.length > s.length) return false;
    }
    return false;
};
