# Delay Color Changes
`transition: background-color 0.50s;`

# String Methods

* ***indexOf()** Lets you find the index or number in which a letter comes into a given string. for example **username.indexof("e")** if username is "JakeSchneider" then the result would be "3"

* **lastIndexOf()** Lets you find the last instanse of a letter in a given string. Using the same string as last **username.lastIndexOf("e")** will produce "12"

* **length** will produce the length of the given string

* **trim** trim can take out letters or just blank space in a string. Example **let username = "   Jake   ";   username = username.trim();** will produce "Jake"
* **toUpperCase** and **toLowerCase** will produce an all caps and all lowercase version of your string.
* **repeat** while not being a stiring method it does work as one for the most part **username = username.repeat(12);** will repeat your string 12 times

* **startsWith, endsWith & includes** all do the same thing but differently. They look for a character. **startsWith and endsWith** both look for that character at the start and end of a string while **includes** looks for that character anywhere in the string and all of them result in a boolean true or false. Heres an example **result ? window.alert("Your username cannot have spaces in it"): window.alert(username);

* **replaceAll()** is a method that replaces all of what character with a different character. an example could be a phonenumber "123-456-7890" **phoneNumber = phoneNumber.replaceAll("-", "");** which replaces all the "-" with spaces

* **padStart & padEnd** both pad the start and end with characters untill you get the stringlength you desire **username.padStart(15, "0");** Pads the start with "0" untill the string is 15 characters long

# For loops
* **for** for loops are confusing but heres a quick way to understand.
when writing "hello" 10 times its important to define the start the end and increments.
for example "**for(let i = 0; i <= 20; i++)**" will only give you 0 to 19 because 0 is 
included "**for(let i = 1; i <=20; i++**" will give you 1-20

* **continue** if you want your for loop to exclude a number you can write
"**for(let i = 1; i <=20; i++){ if(i == 13){ continue;}else{window.alert(i);}}**"

* **break** Break kills the for loop the moment that thing comes into play "**for(let i = 1; i <=20; i++){ if(i == 13){ continue;}else{window.alert(i);}}**" this will kill the forloop at the number 13 while continue just excludes it instead

# variable scope
* **global** anything written outside of a function accesable to other functions
* **local** anything written inside a scope not accessable to other functions used first

an analogy could be you and your neibor living in functions one and two. you both might have a dog named x but you both dont know nor care since its not your house to worry about. however you can both see the cat y outside but its not in either of your house.