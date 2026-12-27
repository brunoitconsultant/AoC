#include <stdio.h>
#include "puzzle.h"
#include "map.h"
#include "data.h"

short   sizeOf(char *p);
void    solve(char *p, unsigned int size, unsigned int *a1, unsigned int *a2);
void    debug(const Coordinate *c, unsigned short s, unsigned char m, unsigned short employee);

int main(){
    unsigned int answer1, answer2; 
    printf("Welcome to AoC 2015 - Day %d\n", DAY);
    printf("======================================\n");
    printf("Puzzle Data:\n\tAddress:\t%p\n", (void*)data);
    printf("\tPoints to:\t%p\n", (void*)&data);
    printf("\tSize:\t\t%d\n", sizeOf(data));
    printf("======================================\n");
    solve(data, sizeOf(data), &answer1, &answer2);
    printf("Answers:\n\tPart 1:\t\t%d\n\tPart 2:\t\t%d\n", answer1, answer2);
    printf("======================================\n");
    
    char puz[] = "2015" "D1";
    printf("assert: %d\n", assert(puz, (sizeof(puz) / sizeof(*puz))));
    return 0;
}

void solve(char *p, unsigned int size, unsigned int *a1, unsigned int *a2){
    unsigned int i, _test = 0;
    int employee = 1;
    init();
    move(&nowSanta,  &nowSanta);
    for(i = 0; i < size; i++){
        if      (*(p + i) == '^')   { move(&north,  &nowSanta); }
        else if (*(p + i) == '>')   { move(&east,   &nowSanta); }
        else if (*(p + i) == 'v')   { move(&south,  &nowSanta); }
        else if (*(p + i) == '<')   { move(&west,   &nowSanta); }
        else                        { ; }
        if(i < _test) debug(&nowSanta, (i + 1), *(p + i), employee);
    }
    for(i = 0; i < MAX_DELIVERIES; i++){ if(delivery[i][1] != '\0') *a1 += 1; }
    init();
    move(&nowSanta,  &nowSanta);
    move(&nowRobot,  &nowRobot);
    for(i = 0; i < size; i++){
        Coordinate *who;
        if      (employee == 1) who = &nowSanta;
        else if (employee == -1) who = &nowRobot;

        if      (*(p + i) == '^')   { move(&north,  who); }
        else if (*(p + i) == '>')   { move(&east,   who); }
        else if (*(p + i) == 'v')   { move(&south,  who); }
        else if (*(p + i) == '<')   { move(&west,   who); }
        else                        { ; }
        if(i < _test) debug(who, (i + 1), *(p + i), employee);
        employee *= -1;
    }
    for(i = 0; i < MAX_DELIVERIES; i++){ if(delivery[i][1] != '\0') *a2 += 1; }
}

short sizeOf(char *p){
    unsigned int i, size = 0;
    for(i = 0; i < MAX_INPUT_SIZE ; i++)
        if(*(p + i) != '\0') size++; else break; 
    return size;
}

void debug(const Coordinate *c, unsigned short s, unsigned char m, unsigned short employee){
    printf("Move[%d]:\n\tDirection:\t%c\n\tEmployee:\t%d\n\tX:\t\t%d\n\tY:\t\t%d\n\tDelivery:\t%d\n\tPresents:\t%d\n", s, m, employee, (*c).x, (*c).y, (*c).delivery, (*c).presents);
}
