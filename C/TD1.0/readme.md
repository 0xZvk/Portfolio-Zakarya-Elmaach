# ESG11/C @2025/2026 
# -------
# cf: https://www.javatpoint.com/how-to-run-a-c-program-in-visual-studio-code

# 1/ prérequis:
- The Visual Studio Code Editor 
- Download the C/C++ Extension IntelliSense
- Download the gcc compiler : https://sourceforge.net/projects/gcc-win64/ ou mieux:
MinGW-w64 Compiler (Windows): https://sourceforge.net/projects/mingw 
(installer base et gcc uniquement avec les droits Système!)
Modifier les variables système (droit), rajouter dans la variable path le contenu: C:\MinGW\bin

# 2/ ouvrir dans VSCode: une fenêtre Terminal et taper: 
	$ gcc --version

on devrait obtenir: 
            gcc.exe (MinGW.org GCC-6.3.0-1) 6.3.0
Copyright (C) 2016 Free Software Foundation, Inc.
This is free software; see the source for copying conditions.  There is 
NO
warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.

# 3/ faire de même avec gdb (le debug):
            $ gdb --version
            
# 4/ install Extension C/C++ IntelliSense dans VSCode

# 5/ Terminal/Configurer Tâche de Build: 
gcc

# 6/ Sélectionner File/enreg automatique

# 7/ créer Start.c comme suit: 
#include<stdio.h> // define the header file  
void main()   // define the main function  
{  
    printf("Welcome!");  // print the statement.  
}  

Nota: Shift+Alt+F pour tabuler 
-> important pour la compréhension du code!

# 8/ terminal/run build task 

# 9/ ouvrir un terminal, se déplacer dans le dossier avec cd: cd 00...

# 10/ exécuter le fichier .exe : "xxx.exe", vérifier que l'affichage se produit!

# 11/ en mode auto, créer une nouvelle tâche (tasks.json):
* dupliquer la tâche initiale 
* et obtenir:
		{
			"type": "shell",
			"label": "Run this C Program",
			"command": "powershell C:\\MinGW\\bin\\gcc.exe -g3 -Wall ${file} -o ${fileDirname}\\${fileBasenameNoExtension}.exe;${fileDirname}\\.\\${fileBasenameNoExtension}.exe",
			"options": {
				"cwd": "C:\\MinGW\\bin"
			},
			"problemMatcher": [
				"$gcc"
			],

			"detail": "compilateur : C:\\MinGW\\bin\\cpp.exe"
		}

 # 12/ tester le debug (icone à gauche, choisir la tâche gcc -> un fichier launch.json apparaît...). Mettre un breakpoint dans le code!
* ----------------------------------

# version Mac:
 {
            "type": "shell",
            "label": "Run this C Program",
            "command": "/Library/Developer/CommandLineTools/usr/bin/gcc -g3 -Wall ${file} -o ${fileDirname}\\${fileBasenameNoExtension}.exe;${fileDirname}\\${fileBasenameNoExtension}.exe",
            "options": {
                "cwd": "/Library/Developer/CommandLineTools/usr/bin"
            },
            "problemMatcher": [
                "$gcc"
            ],

            "detail": "compilateur : /Library/Developer/CommandLineTools/usr/bin/gcc"
    }