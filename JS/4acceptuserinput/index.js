//how to accept user input

//1. easy = window prompt
//2. proper way = html textbox

/*let username;

username = window.prompt("whats your username");
document.getElementById(`h`).textContent = username;*/
let username;
document.getElementById(`submit`).onclick = function(){
    username = document.getElementById(`user`).value;
    document.getElementById(`h2`).textContent = `Hello ${username}`;
}