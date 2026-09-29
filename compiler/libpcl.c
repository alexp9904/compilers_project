
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>

void _writeInteger(int n)            { printf("%d", n); }
void _writeBoolean(bool b)           { printf("%s", b ? "true" : "false"); }
void _writeChar(char c)              { printf("%c", c); }

void _writeReal(double d) {
    char buf[64];
    snprintf(buf, sizeof(buf), "%g", d);
    if (!strchr(buf, '.') && !strchr(buf, 'e') && !strchr(buf, 'i') && !strchr(buf, 'n')) { strcat(buf, ".0"); }
    printf("%s", buf); //also handle inf and nan
}

void _writeString(const char *s)     { printf("%s", s); }

int    _readInteger(void)            { int n; scanf("%d", &n); return n; }
bool   _readBoolean(void)            { int b; scanf("%d", &b); return b != 0; }
char   _readChar(void)               { char c; scanf("%c", &c); return c; }
double _readReal(void)               { double d; scanf("%lf", &d); return d; }

void _readString(int size, char *s) {
    int i = 0;
    int c;

    c = getchar();
    if (c != '\n' && c != EOF) ungetc(c, stdin); //handles trailing '\n' from readInt etc

    while (i < size - 1 && (c = getchar()) != EOF && c != '\n') { s[i++] = (char)c; }
    s[i] = '\0';
}

int    _abs(int n)                   { return abs(n); }
double _fabs(double d)               { return fabs(d); }

double _sqrt(double d)               { return sqrt(d); }
double _sin(double d)                { return sin(d); }
double _cos(double d)                { return cos(d); }
double _tan(double d)                { return tan(d); }
double _arctan(double d)             { return atan(d); }
double _exp(double d)                { return exp(d); }
double _ln(double d)                 { return log(d); }
double _pi()                         { return M_PI; }

int _trunc(double d)                 { return (int)trunc(d); }
int _round(double d)                 { return (int)round(d); }

int  _ord(char c)                    { return (int)c; }
char _chr(int n)                     { return (char)n; }


