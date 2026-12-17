const text = document.getElementById("text");
const F = document.getElementById("F");
const C = document.getElementById("C");
const result = document.getElementById("result");
let temp;

function convert(){
    if(F.checked){
        temp = Number(text.value);
        temp = temp * 9/5+32;
        result.textContent = temp.toFixed(1) + "°F"
    }
    else if(C.checked){
        temp = Number(text.value);
        temp = (temp-32)*(5/9);
        result.textContent = temp.toFixed(1) + "°C"
    }
    else{
        result.textContent = "Select a unit please";
    }
}