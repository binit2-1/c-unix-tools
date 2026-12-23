#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

const char *nlopts = "-n";

int main(int argc, char *argv[]) {

    //if only one arg i.e: the program print a newline and exit
    if(argc == 1) {
        printf("\n");
        return 0;
    }

    //this finds if -n option is enabled
    bool en_nlopt = strcmp(argv[1], nlopts);

    //!en_nplot means -n is there and arg is only '-n' then exit directly 
    if(argc == 2 && !en_nlopt) {
        exit(0);
    }

    //loop over arguments and print in stdout
    for(int i = (en_nlopt ? 1 : 2) ; i < argc; i++){
        printf("%s%s", argv[i], (i < argc - 1) ? " " : "");
    }

    //if '-n' option is there then en_nplots returns 0, therefore skips the '\n' print
    if(en_nlopt) {
        printf("\n");   
    }

    return 0;
}


// 1. making used md5sum to check if both echo and my own version of echo is similar or not.
// 2. handled 1 argument was getting seg fault cause I was checking if nlopt is enabled before checking if argument count is one, resulting in checking argument index 1 which I am not sure is there or not 
// therefore if argument count was actually 1, then the program tried to access argv[1] which won't be possible resulting in segfault 
// 3. in the loop also handled if last element then no need to put space.  