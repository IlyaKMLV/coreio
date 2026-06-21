#ifndef COREIO_H
#define COREIO_H

#include <stdarg.h>
#include <unistd.h>

#define cputchar(c) do { char _c = (c); write(1, &_c, 1); } while(0) 
#define cgetchar() ({ char _c = 0; read(0, &_c, 1); _c;})
#define EOF -1

void cprintf(const char* format, ...);
void cscanf(const char* format, ...);
void citoa(int num, char* strint);

#endif
