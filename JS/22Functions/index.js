//function is a section of reusable function so you dont need to rewrite a bunch of code over and over again

function add(x, y){
    return x+y;
}
function sub(x, y){
    return x-y
}
function iseven(number){
    if(number % 2 === 0){
        return true;
    }
    else{
        return false;
    }
}
function isvalidemail (email){
    if(email.includes("@")){
        return true;
    }
    else{
        return false
    }
}

window.alert(isvalidemail("jakeschneider198769@gmail.com"));
window.alert(isvalidemail("jakeschneider198769gmail.com"));
