const fullname = "Jake Schneider";

/*let firstname = fullname.slice(0, 4);
let lastname = fullname.slice(5, 14);

let stcha = fullname.slice(0,1);

let lstcha = fullname.slice(-1);

window.alert(firstname);
window.alert(lastname);

window.alert(stcha);
window.alert(lstcha);*/

//combining slicing and method

/*let firstname = fullname.slice(0, fullname.indexOf(" "));
let lastname = fullname.slice(fullname.indexOf(" ") + 1);
window.alert(firstname);
window.alert(lastname);*/

const email = "jakeschneider198769@gmail.com";

let username = email.slice(0, email.indexOf("@"));

let domain = email.slice(email.indexOf("@") +1);

window.alert(username);