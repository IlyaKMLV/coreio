#include "coreio.h"

int main() {
    char name[21], family[31], c;
    int num1 = 20, num2 = 40;

    cprintf("Enter your name, family and character >> "); cscanf("%s %s %c", name, family, &c);
    cprintf("Result:\n%s %s\n%c\n%d + %d = %d\n", name, family, c, num1, num2, num1 + num2);
    
    //citoa вы можете проверить самостоятельно, если хотите
    return 0;
}

