#include <stdio.h>
#include <string.h>

#define p printf

#define RED   "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE   "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN   "\033[36m"
#define WHITE   "\033[37m"
#define RESET   "\033[0m"

//This is a learning project.
/*
This is the TIL lab code, and I wrote it in one day. 
There are notes and their saving here, but you can also write code here. 
To change the name, just go to the source code and change text.txt to, for example, game.py if you're writing in Python. 
This application doesn't have a compiler; you could say it's just a code editor. 
There's also a terminal here. 
If you type something in the selection menu that appears right after launching, you'll see the message TERM>. 
This is a command line, and it doesn't do much yet.
*/
int main (void)
{
    int ch;
    //This is the TIL lab logo.
    //At first, I called this program “stix,” but it doesn’t make any sense either,
    //just like TIL. But then I made the name simpler so that I could make the logo simpler as well.
    printf(RED);
    p(" ______     ____      __\n");
    p("/__  __/   /_  _/    / /\n");
    p("  / /       / /     / /___ \n");
    p(" /_/      /___/    /_____/\n");
    printf(RESET);
    printf("\n\n");
    
    printf("T I L lab\n");
    printf("--------------\n");
    printf("1 - exit\n");
    printf("2 - terminal\n");
    printf("write something - editor\n");
    
    scanf("%d", &ch);
    
    switch (ch)
    {
        case 1:
            printf("exiting");
            return 0;
        case 2:
            printf("--------------\n");
            printf("|TIL  terminal|:\n");
            printf("--------------\n");
            char cmd1[50];
            char *prompt = "TERM> ";
        
            while (1)
            {
                fgets(cmd1, sizeof(cmd1), stdin);
                cmd1[strcspn(cmd1, "\n")] = 0;
                printf(CYAN);    
                printf("%s", prompt);
                printf(RESET);
                
                if (strcmp(cmd1, "help") == 0)
                {
                    printf("\n\nhelp\n"); printf("echo\n");
                    printf("cls\ncalc\n\n");                    
                }
                else if(strncmp(cmd1,"echo ", 5)==0)
                {
                    printf("%s\n", cmd1 + 5);
                }
                else if (strcmp(cmd1, "timer") == 0) {
                    int t;
                    printf("Seconds: ");
                    scanf("%d", &t);
    
                    for (int i = t; i > 0; i--) {
                       printf("%d\n", i);
                        
                       for (int j = 0; j < 100000000; j++);
                    }
    
                    printf("Time is up!\n");
                }
                else if(strcmp(cmd1,"cls")==0)
                {
                    printf("\033[2J\033[H");
                    printf("%s", prompt);
                }
                else if (strcmp(cmd1, "loop") == 0)
                {
                    char lcmp[30];
                    printf("Введите текст: ");
                    fgets(lcmp, sizeof(lcmp), stdin);
                    lcmp[strcspn(lcmp, "\n")] = 0;
                    
                    int i = 0;
                    for (; i < 10 ;) 
                    {
                        printf("%d: %s\n", i + 1, lcmp);
                        i++;
                    }
                }
                /*
                 *I made the commands separately in the calculator
                 * because it’s more convenient that way.
                 * You just need to write “calc” in the terminal,
                 * and then write, for example, “add 5 6” — that’s addition,
                 * and you can write, for example, “sub 4 6” — that’s subtraction.
                 * This is a simple calculator.
                 */
                else if (strcmp(cmd1,"calc")==0)
                {
                    printf("\n\nadd - плюсовать\nsub - минусовать\n");
                    printf("mul - умножение\nexit - выйти\n\n");
                    char subcmd[500];                    
                    
                    while (1)
                    {
                        char *prompt2 = "CALC> ";
                        printf(GREEN);                        
                        printf("%s", prompt2);
                        printf(RESET);                        
                        fgets(subcmd, sizeof(subcmd), stdin);
                        subcmd[strcspn(subcmd, "\n")] = 0;
                    
                        if (strncmp(subcmd,"add ",4) == 0)
                        {
                            int a, b;
                            sscanf(subcmd + 4,"%d %d", &a, &b);
                            printf("%d\n", a + b);
                            break;
                        }
                        else if(strcmp(subcmd, "exit") == 0)
                        {
                            printf("exiting calc\n");
                            break;
                        }
                        else if(strncmp(subcmd,"sub ",4) == 0)
                        {
                            int a, b;
                            sscanf(subcmd + 4,"%d %d", &a, &b);
                            printf("%d\n", a - b);
                            break;
                        }
                        else if(strncmp(subcmd,"mul ",4) == 0)
                        {
                            int a, b;
                            sscanf(subcmd + 4, "%d %d", &a, &b);
                            printf("%d\n", a * b);
                            break;
                        }
                    }    
                }                
                else if(strcmp(cmd1,"un")==0)
                {
                    printf("TIL term v1.0\n");
                }
            }
        default:
            break;
    }   //This is a text editor with file saving 
        printf("\n-----------------\n");    
        printf("TIL text editor\n");
        printf("-----------------\n\n");
        char text[500];
        char content[1000] = "";
        int line = 1;
        while (1)
        {
            printf("%d~", line);        
            fgets(text, sizeof(text), stdin);
            text[strcspn(text, "\n")] = 0;
        
            if(strcmp(text, "EXI") == 0)
            {
                printf("exiting");
                break;
            }
            else if(strcmp(text, "SAV")==0)
            {
                printf("saving:\n");
                /*                
                Replace the name text.txt with any other name,
                for example, game.py.
                */
                FILE *file = fopen("text.txt","w");
                if (file != NULL)
                {
                    fprintf(file, "%s", content);
                    fclose(file);
                    printf("Saved!\n");
                    break;
                }
                else
                { 
                    printf("ERROR");
                    break;
                }
            } 
            else 
            {
                line++; //This is a shortened line=line + 1;    
            }        
        }
        
    return 0;    
}

/*
 * =========================================================
 * BUILD INSTRUCTIONS
 * =========================================================
 *
 * 1. Save this code as til_lab.c
 * 2. Open terminal in the folder
 * 3. Compile:
 *    gcc til_lab.c -o til_lab
 * 4. Run:
 *    ./til_lab
 *
 * =========================================================
 * For Termux (Android):
 *    pkg install gcc
 *    gcc til_lab.c -o til_lab
 *    ./til_lab
 * =========================================================
 * MANUAL BUILD (step by step):
 *
 * 1. Create a file:
 *    touch til_lab.c
 *
 * 2. Open the file:
 *    nano til_lab.c
 *
 * 3. Paste the code and save (Ctrl+O, Enter, Ctrl+X)
 *
 * 4. Compile:
 *    gcc til_lab.c -o til_lab
 *
 * 5. Run:
 *    ./til_lab
 *
 * =========================================================
 * If you don't have gcc:
 *    sudo apt install gcc       (Linux)
 *    pkg install gcc             (Termux)
 *    brew install gcc            (macOS)
 * =========================================================
 */