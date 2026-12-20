/**
 * @param {number} celsius
 * @return {number[]}
 */
var convertTemperature = function(celsius) {
    let k = celsius + 273.15000000;
    let f = celsius* 1.8000000 + 32.000000;
    return [k,f];
};