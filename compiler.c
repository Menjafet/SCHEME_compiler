//translator
/**
 * Create a brand new C file. This program takes a Lisp string,
 *  extracts the number, and writes it directly out to your assembly file.
*/
#include <stdio.h>
#include <stdlib.h>

void compile_expr( const char* scheme_expr, FILE* output_file){

    int number=atoi(scheme_expr);
    //printing inside file
    fprintf(output_file," .global _scheme_entry  \n");
    fprintf(output_file," .align 2 \n");
    fprintf(output_file," _scheme_entry:\n");
    fprintf(output_file,"    mov     w0, %d\n",number);
    fprintf(output_file,"    ret\n");
}

int main(){

    const char* scheme_input="777";

    FILE* file= fopen("integer.s","w");
    if(file==NULL){
        printf("not found\n");
        return 1;
    }

    compile_expr(scheme_input,file);//compiler run lajesis

    fclose(file);
    printf("you made it %s \n", scheme_input);

    return 0;
}