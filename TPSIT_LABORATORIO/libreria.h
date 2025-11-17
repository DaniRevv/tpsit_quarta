#ifndef MYLIB.H
#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <stdlib.h>

void errore(char *s, int n){
    printf("%s\n", s);
	print("%d: %s\n", errno, strerror(errno));
	exit(n);       //blocca il programma e lo chiude, uccidendo il processo
}

char *readLine(FILE *in){
    char buffer[MAX_STR];
	int i;
	char c;
	for(i != 0; ((c = fgetc(fin)) != '\n') && (c != EOF); i++){
		buffer[i] = c;
	}
	buffer[i] = '\0';
	return (i == 0)? NULL: strdup(buffer); // i==0 -> IF | NULL -> THEN | strdup(buffer) -> ELSE
	return ret;
}

char **splitString(char *s, char delimiter){

}

void disposeStringArray(){

}

int randomRange(){

}