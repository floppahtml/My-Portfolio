const p = document.getElementById("plus");
const r = document.getElementById("reset");
const s = document.getElementById("sub");
const countL = document.getElementById("count");
let count = 0;

p.onclick = function(){
    count++;
    countL.textContent = count;
}

r.onclick = function(){
    count = 0;
    countL.textContent = count;
}

s.onclick = function(){
    count--;
    countL.textContent = count;
}