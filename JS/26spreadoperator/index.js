//spread operator = "..."


/*let numbers = [1, 2, 3, 4, 5, 6];
let max = Math.max(...numbers);
let min = Math.min(...numbers);
console.log(min)*/

//let username = "Jake Schneider";
//let letters = [...username].join("-");

//console.log(letters);

let fruits = ["apple", "orange", "banana"];
let veggies = ["carrot", 'celery', 'potato']

let foods = [...fruits, ...veggies, "eggs", "milk"];

console.log(foods);