#include "shell_builtins.h"

#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <signal.h>
#include <string.h>


#define MAX_ARGS 257
#define MAX_LINE 4096

volatile sig_atomic_t sigint_flag = 0;

void sigInt(int signal){
	sigint_flag = 1;
}

int main(){
	signal(SIGINT, sigInt);
	bool closing = false;
	while (!closing){
		char *args[MAX_ARGS];
		char line[MAX_LINE]; 

		if (sigint_flag){
			printf("\nCerrando\n");
			closing = true;
			break;
		}
		printf("> ");
		if(fgets(line, sizeof(line), stdin) == NULL){
			printf("\n");
			closing = true;
			break;

		}

		char *token = strtok(line, " \n");

		size_t i = 0;
		while (i < MAX_ARGS - 1){
			args[i++] = token;
			token = strtok(NULL, " \n");
		}
		args[i] = NULL;
		// esto ya parsea la entrada y los args
		
		// built-ins: cd 
		


		//Solicitar input
		//Parsear input (programa/built-in, arg1, arg2, .., argX)
		//Verificar si no hay un built-in con el nombre de el arg0, si hay un built-in con ese nombre llamar la función
		//Intentar ejecutar el programa del arg0 y pasarle todos los argumentos


	}
}
