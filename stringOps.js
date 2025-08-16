// stringOps.js
const { reverse } = require("./utils");

// User-defined toUpper function
function toUpper(str) {
  return str.toUpperCase();
}

// Function that calls toUpper(reverse(...))
function fancyTransform(s) {
  return toUpper(reverse(s));
}

module.exports = { toUpper, fancyTransform };
