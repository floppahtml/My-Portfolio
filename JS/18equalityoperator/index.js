// = assignment operator
// == comparison oprator (compair if values are equal)
// === strict equality operator (compair if values & datatype are equal)
// != inequality operator
// !== strict inequality operator

const PI = 3.14;

PI == "3.14"? window.alert("Thats a PI") : window.alert("Not PI");

PI === "3.14"? window.alert("Thats a PI") : window.alert("Not PI");
//one looks for general equality the other looks for total equality
//sure its equal to "3.14" but thats a string we want it to be an
//equal number too

PI !== "3.14"? window.alert("Thats a string") : window.alert("thats a number");
