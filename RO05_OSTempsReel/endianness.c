/* 
Entier 32 bits n sur memoire addressant des bytes de 8 bits 
Supposons que n contient la valeur 66311 = 0x10307 = 0b10000001100000111
supposon que 
*/

int n = 0x10307;
char* p = (char*) &n; // p pointe sur le premier octet de n
printf("%d %d %d %d\n", p[0], p[1], p[2], p[3]);

int n = 0x10307;
char* p = (char*) &n; // p pointe sur le premier octet de n
printf("%d %d %d %d\n", p[0], p[1]);

esse print particiona em 2 o binario 
em little endian o print p[0] sera: 3*2⁸ + 7 = 775 
em big endian o print sera: 