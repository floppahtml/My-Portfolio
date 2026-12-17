/* Variable = a container that stores a value.
              behaves as if it were the value it contains.
1. declaration  let x;
2 assignment    x = 100;
*/

/*let x;

x = 100;*/
/*let x = 100;*/

let age = 25;
let price = 10.99;
let gpa = 2.1;

//integers
document.getElementById(`h`).textContent = `you are ${age} years old`;
document.getElementById(`h2`).textContent = `the oranges cost €${price} euros`;
document.getElementById(`h3`).textContent = `your GPA is ${gpa} right now`;

//strings
let firstName = "Jake";
let lastName = "Schneider";
let favoriteCodeLang = "HTML, CSS"
document.getElementById(`h4`).textContent = `Your name is ${firstName} ${lastName}`;
document.getElementById(`h5`).textContent = `Your favorite coding language(s) is/are ${favoriteCodeLang}`;

//booleans
let online = true;
document.getElementById(`h6`).textContent = `is user online?: ${online}`;