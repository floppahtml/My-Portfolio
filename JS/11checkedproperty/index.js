
const sub = document.getElementById("checkbox");
const visa = document.getElementById("visa");
const mascrd = document.getElementById("mascrd");
const paypal = document.getElementById("paypal");
const submit = document.getElementById("submit");
const p = document.getElementById("p");
const ptwo = document.getElementById("ptwo");

submit.onclick = function(){
    if(sub.checked){
        p.textContent = `you are subscribed`;
    }

    else{
    p.textContent = `you are not subscribed`;
    }

    if(visa.checked){
        ptwo.textContent = `your payment type is Visa`;
    }
    else if(mascrd.checked){
        ptwo.textContent = `your payment type is MasterCard`;
    }
    else if(paypal.checked){
        ptwo.textContent = `your are paying with Paypal`;
    }
    else{
        ptwo.textContent = `You must select a payment type`;
    }
}