// const = a variable that cant be changes

const PI = 3.14159;
let r;
let c;


//r = window.prompt("enter radius");

r = Number(r);

c = 2 * PI * r;

//window.alert(`Circumference is ${c}`);

document.getElementById("submit").onclick = function(){
 r = document.getElementById("r").value;
 r = Number(r);
 c = 2 * PI * r;
 document.getElementById("result").textContent = c + "cm";
}