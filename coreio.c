#include "coreio.h"

void citoa(int num, char* strint){

    int isnegative = 0, i = 0;
    unsigned int unum;

    if (num == 0) { strint[i++] = '0'; strint[i] = '\0'; return; }
    else if (num < 0) { isnegative = 1; unum = (unsigned int)(num = -num); }
    else unum = (unsigned int)num;

    while(unum != 0) {
        int currnum = unum % 10;
        strint[i++] = (char)(currnum + 48);
        unum/=10;
    }

    if (isnegative == 1) strint[i++] = '-';

    strint[i] = '\0';

    int start = 0;
    int end = i - 1;
    while(start < end){
        char temp = strint[start];
        strint[start] = strint[end];
        strint[end] = temp;

        start++;
        end--;
    }

}

void cprintf(const char* format, ...){

    va_list ap;
    char character, strint[12];
    char *string;
    int num;

    va_start(ap, format);
    for(int ind = 0; format[ind] != '\0'; ind++) {

        if (format[ind] != '%') {
            cputchar(format[ind]);
            continue;
        }    

        if (format[ind + 1] == '\0') break;

        switch (format[++ind]){
                case 'c':
                    character = (char)va_arg(ap, int);
                    cputchar(character);
                    break;
                case 's':
                    string = va_arg(ap, char*);
                    for (int i = 0; string[i] != '\0'; i++) cputchar(string[i]);
                    break;
                case 'd':
                    num = va_arg(ap, int);
                    citoa(num, strint);
                    for (int i = 0; strint[i] != '\0'; i++) cputchar(strint[i]);
                    break;
                case '%':
                    cputchar('%');
                    break;
        }

    }

    va_end(ap);
}

void cscanf(const char* format, ...){

    va_list ap;
    char *character, *string, c;
    int i = 0;

    va_start(ap, format);
    for(int ind = 0; format[ind] != '\0'; ind++) {

        if (format[ind] == '%'){
            if(format[ind+1] == '\0') break;

            switch (format[++ind]){
                case 'c':
                    character = va_arg(ap, char*);
                    *character = cgetchar();
                    cgetchar();
                    break;
                case 's':
                    string = va_arg(ap, char*);

                    while((c = cgetchar()) == ' ' || c == '\t' || c == '\n');
                    
                    while(c != ' ' && c != '\t' && c != '\n' && c != EOF){
                        string[i++] = (char)c;
                        c = cgetchar();
                    }
                    string[i] = '\0';
		            i = 0;
                    break;
            }
        }
    }
}

