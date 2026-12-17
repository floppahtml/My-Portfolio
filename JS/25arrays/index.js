let fruits = ["apple", "orange", "banana", "coconut"];

//one way to add variables to an aray
//fruits[3] = "coconut";

//fruits.push("coconut");
//fruits.pop();
//fruits.unshift("mango");
//fruits.shift("coconut");


//window.alert(fruits);

/*let numoffruit = fruits.length;
let index = fruits.indexOf("mago");

console.log(index);*/

fruits.sort().reverse();

for(let fruit of fruits){
    console.log(fruit);
}