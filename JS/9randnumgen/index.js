//one to onehundred
/*
let randnum = Math.floor(Math.random() * 100) + 1;

window.alert(randnum)
*/

/*const min = 50;
const max = 100;

let randnum = Math.floor(Math.random() * (max - min)) + min;

window.alert(randnum)*/

const roll = document.getElementById("roll");
const rollans = document.getElementById("rollans");
const min = 1;
const max = 6;
let randomnum;

roll.onclick = function(){
    randomnum = Math.floor(Math.random()* max) + min;
    rollans.textContent = randomnum;
}
