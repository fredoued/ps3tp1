#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "line.h"


line_t* create_line(int max_size){
  line_t *l=NULL;
  int i;
  l = (line_t *) malloc(sizeof(line_t));
  l->nb = (int*)malloc(sizeof(int));
  *l->nb=0;
  l->mots = (char **) malloc(max_size*sizeof(char*));
  
  /*for(i=0 ; i<max_size ; i++){
  
  *(l->mots +i) = NULL;
  }*/
   return l;
  }


void add_word(line_t* line, char *mot){
  if ((*line->nb)<Tmax){
      *(line->mots + *line->nb)= (char*)malloc(sizeof(char)*(strlen(mot)+1));
      strcpy(*(line->mots + *line->nb),mot);
     *line->nb +=1 ;
     
  }
  
}
void print_line(line_t* line){
  int i;
  if (line->nb > 0){
   for(i=0 ; i < *line->nb ; i++){
     printf("%s\t",*(line->mots+i));
   }
  
  }
}


void free_line(line_t* line){
 int i;
 for(i=0 ; i<*line->nb ; i++){
     free(*(line->mots+i));
 }
 free(line->nb);
 free(line->mots);
 free(line); 
 }
