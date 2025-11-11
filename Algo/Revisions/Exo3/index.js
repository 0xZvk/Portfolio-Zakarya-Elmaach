'use strict';
/*
  Objectif : Vérifier la parité d'un nombre entré par l'utilisateur
*/
var title = 'exo3 '; 

function reverseString(str) {
  for (let i = str.length - 1, reversed = ''; i >= 0; i--){
    reversed += str[i];
    
  }
  return reversed;
}

function setTitle() {
  document.getElementById('title').innerHTML = title;
}

// C'est dans cette fonction "main" que l'on va mettre toute la logique
// d'interaction avec la page HTML.
function main() {
  
}

// On attend que la page soit complètement chargée avant de lancer notre fonction "main"
document.addEventListener("DOMContentLoaded", function() {
  setTitle();
  main();
});