'use strict';
/* CDC 
*/
var title='TD xxx';	// à changer à chaque TD (par l'objectif pédagogique)

function main() {
	somme = 0;
	for (let i=1; i<=10; i++){
		if (i % 2 === 0){
			somme = somme + i;

		}
	}
	return somme;
}

function setTitle () {
	document.getElementById ('title').innerHTML = title;
}

document.addEventListener ("DOMContentLoaded", function (){setTitle();main()});

