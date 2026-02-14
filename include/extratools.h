//String Length
static int strln(char *string) {
    char *p = string;

    while(*p && *p != '\n') {
        p++;
    }
    return p - string;
}