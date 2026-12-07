include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
char str[100];
char ch;
int i, vowels = 0, consonants = 0, digits = 0, spaces = 0;
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
str[strcspn(str, "\n")] = '\0';
for (i = 0; str[i] != '\0'; i++) {
ch = tolower(str[i]);
if (isalpha(ch)) {
if (ch == 'a' || ch == 'e' || ch == 'i' ||
ch == 'o' || ch == 'u') {
vowels++;
} else {
consonants++;
}
} else if (isdigit(ch)) {
digits++;
} else if (isspace(ch)) {
spaces++;
}
}
printf("Vowels : %d\n", vowels);
printf("Consonants : %d\n", consonants);
printf("Digits : %d\n", digits);
printf("Spaces : %d\n", spaces);
return 0;
}
