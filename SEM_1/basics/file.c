// aditya8prakash

//here I wil have all my practice to be done ...


#define WORD_LIMIT 1024
#define PROMPT_LIMIT 8192
#define MAX_PATH_LENGTH 65536 // 2**16
#define MAX_MODE_LENGTH 8


#include <stdio.h>
#include <string.h>
#include <stdarg.h>



typedef struct file {
    FILE *stream;
    char path[MAX_PATH_LENGTH];
    char mode[MAX_MODE_LENGTH];

    unsigned long bytes_read;
    unsigned long bytes_written;
} File;




void sysSay(const char *prompt, ...) {
    va_list args;

    printf("<system>\t ");

    va_start(args, prompt);
    vprintf(prompt, args);
    va_end(args);
}






// --------------------

struct dev {
    char name[WORD_LIMIT];
    int level;
    float xp;
};

// --------------------


struct dev createNewDev () {
    struct dev DEV;

    printf("DEV_Name : ");
    scanf("%s", DEV.name);
    
    DEV.level = 0;
    DEV.xp = 0;


    sysSay("hello %s!, you have been initiated... \n",  DEV.name);
    sysSay("your current level is : %d with %fxp \n",  DEV.level, DEV.xp);


} 


void main () {

    struct dev DEV_1;
    DEV_1 = createNewDev();


    int array = {1,2,3,4,5,6,7,8,9};
    

}