'use strict';
/*
  Objectif : Vérifier la parité d'un nombre entré par l'utilisateur
*/
var title = 'exo2 - Parité d\'un nombre'; 

function isEven(n) {
  if (n % 2 === 0) {
    return true;
  } else {
    return false;
  }
}

function setTitle() {
  document.getElementById('title').innerHTML = title;
}

// C'est dans cette fonction "main" que l'on va mettre toute la logique
// d'interaction avec la page HTML.
function main() {
  // On récupère les éléments HTML grâce à leur ID
  const numberInput = document.getElementById('numberInput');
  const checkButton = document.getElementById('checkButton');
  const resultParagraph = document.getElementById('result');

  // On ajoute un "écouteur d'événement" qui se déclenche quand on clique sur le bouton
  checkButton.addEventListener('click', function() {
    // 1. On récupère la valeur entrée par l'utilisateur (c'est une chaîne de caractères)
    const inputValue = numberInput.value;

    // 2. On convertit la valeur en un nombre entier
    const number = parseInt(inputValue);
    
    // Pour être sûr que c'est un nombre valide, on peut ajouter une vérification
    if (isNaN(number)) {
      resultParagraph.textContent = "Veuillez entrer un nombre valide.";
      return; // On arrête l'exécution de la fonction ici
    }

    // 3. On appelle notre fonction isEven() avec ce nombre
    const isNumberEven = isEven(number);

    // 4. On affiche le résultat dans le paragraphe HTML
    if (isNumberEven) {
      resultParagraph.textContent = `${number} est un nombre pair.`;
    } else {
      resultParagraph.textContent = `${number} est un nombre impair.`;
    }
  });
}

// On attend que la page soit complètement chargée avant de lancer notre fonction "main"
document.addEventListener("DOMContentLoaded", function() {
  setTitle();
  main();
});