
#include<stdio.h>
#include "line.h"

int main(){
char *w1 = "burk", *w2 = "Israel";
line_t *maligne; 
int nb=50;

maligne = create_line(nb);
//printf("%d",*maligne->nb);

add_word(maligne, w1);
add_word(maligne, w2);
print_line(maligne);
free_line(maligne);
return 0;
}
