#include <stdio.h>
#include <time.h>
void create() {
    int max;
    int able;
    int num;

    char prnm;
    char prch;

    double timer;
    clock_t ini, end;
    printf("Welcome to simple password generator\n");
    printf("How many characters(1-5000): ");
    scanf("%d", &max);
    if (max < 1 || max > 5000) {return;}
    printf("Use numbers(y/n)?: ");
    scanf(" %c", &prnm);
    printf("Use printable characters(y/n)?: ");
    scanf(" %c", &prch);
    num = (prnm == 'y')? 10 : 0;
    able = (prch == 'y')? 19 : 0;
    ini = clock();
    system("clear");
    printf("-- START PASSWORD --\n\n");
    for (int i = 0; i < max; i++) {
        if (prch == 'y') {
            char x[] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z','%','&','*','+','/',':','<','=','>','?','@','[',']','^','_','{','|','}','~','1','2','3','4','5','6','7','8','9','0'};
            char y = x[(rand() % (25+able+num+1))];
            printf("%c", y);
        } else {
            char x[] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z','1','2','3','4','5','6','7','8','9','0'};
            char y = x[(rand() % (25+num+1))];
            printf("%c", y);
        }
    }
    printf("\n\n-- END PASSWORD--\n");
    end = clock();
    timer = ((double)(end - ini) / CLOCKS_PER_SEC);
    printf("%d characters generated in %.6fs\n", max, timer);
}
int main() {
    srand( time(NULL) );
    create();
    return 0;
}