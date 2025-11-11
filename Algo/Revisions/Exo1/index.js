'use strict';
/* CDC 
*/
var title='exo 1';	// à changer à chaque TD (par l'objectif pédagogique)

function main(n) {
	//1. On crée une variable pour stocker la somme.
	//	On l'initialise à 0 car on n'a encore rien additionné.
	let somme = 0;

	//2. On crée une boucle pour parcourir les entiers de 1 à n.
	//   'i' sera le nombre que l'on va tester a chaque tour de la boucle.
	for (let i = 1; i <= n; i++){

		//3. A chaque de tour de boucle, on verifie si 'i' est impair.
		//   L'operateur % (modulo) donne le reste d'une division.
		//   Si le reste de la division de 'i' par 2 est différent de 0, c'est que 'i' est impair.
		if (i % 2 !== 0){
			
			//4. Si la condition est vraie (le nombre impaire), on l'ajoute à la somme.
			somme = somme + i;
		}
	}
	//5. Une fois que la boucle est terminée, on affiche le résultat.
	return somme;

}

function setTitle () {
	document.getElementById ('title').innerHTML = title;
}

document.addEventListener ("DOMContentLoaded", function (){setTitle();main()});

