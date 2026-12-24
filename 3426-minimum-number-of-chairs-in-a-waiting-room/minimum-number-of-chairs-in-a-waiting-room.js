/**
 * @param {string} s
 * @return {number}
 */
var minimumChairs = function(s) {
    let sum = 0;
    let ans = 0;
    for(let x of s)
    {
        if(x === 'E') sum++;
        else
        {
            if(ans < sum) ans = sum;
            sum--;
        }
    }
    if(ans < sum) ans = sum;
    return ans;
    
};