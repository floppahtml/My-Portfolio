/*let age = 15;

if (age >= 18){
    result.textContent =("You are old enough to enter this site")
}

else{
    result.textContent =("You must be 18+ to enter")
}*/
/*
let time = 14;

if(time < 12){
    result.textContent =("good morning");
}
else{
    result.textContent =("good afternoon");
}

let isStudent = true;

if(isStudent){
    result.textContent =("you are a student");
}
else{
    result.textContent =("you are not a student");
}*/

/*let hasLicense = false;

if(age >= 16){
    result.textContent =("You are old enough to have a license");
    if(hasLicense){
         result.textContent =("You Have a drivers license");
    }
    else{
         result.textContent =("You do not Have a drivers license")
    }
}
else{
     result.textContent =("You must be 16+ to have a drivers license");
}*/
const agetxt = document.getElementById("age");
const submit = document.getElementById("submit")
const result = document.getElementById("result")
let age;

submit.onclick = function(){
    age = agetxt.value;
    age = Number(age);

    if(age >= 100){
        result.textContent =  `You are too old to enter this site `;
    }
    else if(age == 0){
        result.textContent =  `You cannot enter you were just born `;
    }
    else if(age >= 18){
        result.textContent =  `You are old enough to enter this site `;
    }
    else if(age < 0){
        result.textContent =  `Your age cannot be below zero `;
    }
    else{
        result.textContent =  `You must be 18 or older to access this website `;
    }   
}