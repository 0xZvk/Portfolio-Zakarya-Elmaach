'use strict';
/* CDC 
*/
var title='TD5';    // à changer à chaque TD (par l'objectif pédagogique)

function population(popA, popF) {
    let tauxA = 0.998;
    let tauxF = 1.002;

    let nouvellePopA = tauxA * popA + 0.2;
    let nouvellePopF = tauxF * popF + 0.1;

    return [nouvellePopA, nouvellePopF];
}

function main(ecartCible) {
    let popA = 81.2;
    let popF = 63.2;
    let annee = 2010;
    let difference = popA - popF;

    while (difference > ecartCible){
        annee++;

        [popA, popF] = population(popA, popF);

        difference = popA - popF;
    }

    console.log(`En ${annee}, la différence de population sera inférieure à ${ecartCible} millions.`);
}

function setTitle () {
    document.getElementById ('title').innerHTML = title;
}

document.addEventListener("DOMContentLoaded", function (){
    setTitle();
    // Demande à l'utilisateur d'entrer l'écart
    let ecart = prompt("Entrez l'écart de population souhaité (en millions) :");
    // Le prompt renvoie une chaîne de caractères, il faut la convertir en nombre
    ecart = Number(ecart);
    // Appelle la fonction main() avec la valeur entrée
    main(ecart);
});
