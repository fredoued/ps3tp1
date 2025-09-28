#ifndef LINE_H
#define LINE_H

#define Tmax 64 
#define Tmin 19

typedef struct {
 char **mots;
 int *nb;
}line_t;





line_t* create_line(int max_size);
void free_line(line_t* line);
void add_word(line_t* line, char* mot);
char get_word(line_t* line, int index);
void print_line(line_t* line) ;
line_t* copy_line(line_t* src);
line_t* word_split(char* string); 

#endif
