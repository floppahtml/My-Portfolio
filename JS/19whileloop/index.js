/*
while loop
let username = "";


while(username === "" || username === null){
   username = window.prompt("enter in a username");
}

window.alert(`Hello ${username}`)

    example of a do while
do{
    username = window.prompt("enter in a username");
}while(username === "" || username === null)
*/

let loggedIn = false;
let username;
let password;

/*while(loggedIn){
    username = window.prompt("Enter your username");
    password = window.prompt("Enter your password");
    if(username === "JakeSchneider" && password === "PASSword123"){
        loggedIn = true;
        window.alert("welcome JakeSchneider");
    }
    else{
        window.alert("Invalid username or pasword");
    }
}*/

//do while version
do{
    username = window.prompt("Enter your username");
    password = window.prompt("Enter your password");
    if(username === "JakeSchneider" && password === "PASSword123"){
        loggedIn = true;
        window.alert("welcome JakeSchneider");
    }
    else{
        window.alert("Invalid username or pasword");
    }
}while(!loggedIn)

