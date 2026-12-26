/**
 * @param {number[]} bulbs
 * @return {number[]}
 */
var toggleLightBulbs = function(bulbs) {
    let freq = new Array(101).fill(0);
    for(let x of bulbs) freq[x]++;
    let number = [];
    for(let i = 0; i<101; i++)
    {
        if(freq[i] %2) number.push(i);
    }
    return number;
};