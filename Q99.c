/*
Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/

#include <stdio.h>
int main(void) {
    int day, month, year;
    const char *months[] = {"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};
    if (scanf("%d/%d/%d", &day, &month, &year) != 3 || month < 1 || month > 12 || day < 1 || day > 31) return 1;
    printf("%02d-%s-%04d\n", day, months[month-1], year);
    return 0;
}
