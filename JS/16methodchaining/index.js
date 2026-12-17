
let username = window.prompt("enter in your user");

//NOMETHCHAIN
/*
username = username.trim();
let letter = username.charAt(0);
letter = letter.toUpperCase();

let ext = username.slice(1);
ext = ext.toLowerCase();

username = letter + ext;

window.alert(username);*/

//METHCHAIN

username = username.trim().charAt(0).toUpperCase() + username.trim().slice(1).toLowerCase();

window.alert(username);