// Définition de la fonction principale du script.
function main() {
    // Demande à l'utilisateur la longueur de la corde
    let corde = prompt("longueur de la corde :");
    // Initialise la longueur avec la valeur de la corde
    let longueur = corde;
    // Initialise la largeur à 0
    let largeur = 0;
    // Initialise les variables pour comparer les aires
    let aire1 = 0;
    let aire2 = 1;

    // Boucle pour trouver la largeur et la longueur maximisant l'aire
    while (aire1 < aire2) {
        aire1 = aire2;           // Mémorise l'aire précédente
        largeur = largeur + 1;   // Augmente la largeur de 1
        longueur = longueur - 2; // Diminue la longueur de 2 (car 2x largeur ajoutée)
        aire2 = longueur * largeur; // Calcule la nouvelle aire
    }
    // Calcule la largeur et la longueur maximales
    let largeurMax = largeur - 1;
    let longueurMax = longueur + 2;
}
    // Affiche le résultat à l'utilisateur
    alert("l'aire est maximale quand la longueur est de " + longueurMax + " et la largeur est de " + ".");
alert("l'aire est maximale quand la longueur est de " + longueurMax + " et la largeur est de " + largeurMax + ".");