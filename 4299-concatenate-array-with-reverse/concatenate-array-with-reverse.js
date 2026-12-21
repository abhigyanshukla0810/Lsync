/**
 * @param {number[]} nums
 * @return {number[]}
 */
var concatWithReverse = function(nums) {
    let rev = [...nums];
    rev.reverse();
    return [...nums,...rev];
};