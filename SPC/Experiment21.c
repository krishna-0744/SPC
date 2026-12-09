#include <stdio.h>
 
int g = 100;               // global variable (extern example uses it)
 
void counter() {
    static int count = 0;  // static: keeps its value between calls
    auto int temp = 0;     // auto: normal local variable (reset every call)
    count++;
    temp++;
    printf("static count = %d, auto temp = %d\n", count, temp);
}
 
int main() {
    auto int a = 10;       // auto variable
    register int r = 5;    // register variable (stored in CPU register if possible)
    extern int g;          // extern: use the global variable declared above
    int i;
 
    printf("auto variable a = %d\n", a);
    printf("register variable r = %d\n", r);
    printf("extern variable g = %d\n\n", g);
 
    printf("Calling counter() 3 times:\n");
    for (i = 1; i <= 3; i++) {
        counter();
    }
 
    return 0;
}

