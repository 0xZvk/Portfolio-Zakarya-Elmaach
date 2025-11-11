'use strict';
/* CDC 
*/
var title = 'TD 03 (test)'; // à changer à chaque TD (par l'objectif pédagogique)

function main() {
    // Demande à l'utilisateur d'entrer son âge
    let age = parseInt(prompt("Entrez votre âge :"));
    // Demande à l'utilisateur d'entrer le nombre de cours
    let NombreCours = parseInt(prompt("Entrez le nombre de cours :"));
    // Initialise la variable du prix
    let Prix = 0.0;

    // Si l'âge est inférieur ou égal à 16, le prix est 33 euros, sinon 36 euros
    if (age <= 16) {
        Prix = 33;
    } else {
        Prix = 36;
    }

    // Si le nombre de cours est entre 4 et 5 inclus, applique une réduction de 10%
    if (NombreCours > 3 && NombreCours <= 5) {
        Prix = Prix * 0.9;
    }
    // Si le nombre de cours est supérieur à 5, applique une réduction de 15%
    if (NombreCours > 5) {
        Prix = Prix * 0.85;
    }

    // Affiche le prix total à l'utilisateur
    alert("Le prix est de " + (Prix * NombreCours) + " euros.");
} // <-- tu avais oublié cette accolade de fermeture !

function setTitle() {
    document.getElementById('title').innerHTML = title;
}

document.addEventListener("DOMContentLoaded", function () {
    setTitle();
    main();
});
