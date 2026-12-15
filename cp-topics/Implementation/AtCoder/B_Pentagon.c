// topic: Implementation
#include <stdio.h>

int main() {
    char s1, s2, t1, t2;
    
    scanf(" %c%c", &s1, &s2);
    scanf(" %c%c", &t1, &t2);
    
    int type1, type2;
    
    if ((s1 == 'A' && s2 == 'B') || (s1 == 'B' && s2 == 'A')) {
        type1 = 1;
    } else if ((s1 == 'B' && s2 == 'C') || (s1 == 'C' && s2 == 'B')) {
        type1 = 1;
    } else if ((s1 == 'C' && s2 == 'D') || (s1 == 'D' && s2 == 'C')) {
        type1 = 1;
    } else if ((s1 == 'D' && s2 == 'E') || (s1 == 'E' && s2 == 'D')) {
        type1 = 1;
    } else if ((s1 == 'E' && s2 == 'A') || (s1 == 'A' && s2 == 'E')) {
        type1 = 1;
    } else {
        type1 = 2;
    }
    

    if ((t1 == 'A' && t2 == 'B') || (t1 == 'B' && t2 == 'A')) {
        type2 = 1;
    } else if ((t1 == 'B' && t2 == 'C') || (t1 == 'C' && t2 == 'B')) {
        type2 = 1;
    } else if ((t1 == 'C' && t2 == 'D') || (t1 == 'D' && t2 == 'C')) {
        type2 = 1;
    } else if ((t1 == 'D' && t2 == 'E') || (t1 == 'E' && t2 == 'D')) {
        type2 = 1;
    } else if ((t1 == 'E' && t2 == 'A') || (t1 == 'A' && t2 == 'E')) {
        type2 = 1;
    } else {
        type2 = 2;
    }
    
    if (type1 == type2) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    
    return 0;
}