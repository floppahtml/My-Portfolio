//rest bundle spread spreads apart

/*function openFridge(...foods){
    console.log(...foods);
}
function getFood(...foods){
    return foods;
}
const f1 = "Pizza";
const f2 = "Hamburger";
const f3 = "Hotdog";
const f4 = "Sushi";
const f5 = "Ramen";


//openFridge(f1, f2, f3, f4, f5);

const foods = getFood(f1, f2, f3, f4, f5);
console.log(foods);*/

/*function sum(...numbers){
    let result = 0;
    for(let number of numbers){
        result += number;
    }
    return result;
}

function getAverage(...numbers){
    let result = 0;
    for(let number of numbers){
        result += number;
    }
    return result / numbers.length;
}

const total = getAverage(75, 100, 85, 90, 50);
console.log(total);*/

function combineString(...strings){
    return strings.join(" ");
}

const fullname = combineString("Mr. ", "John", "Doe", "II");
console.log(fullname);