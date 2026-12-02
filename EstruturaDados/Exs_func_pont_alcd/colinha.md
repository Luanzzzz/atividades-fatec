int n;
int *p;
int **pp;

n    → int
&n   → int *

p    → int *
*p   → int
&p   → int **

pp   → int **
*pp  → int *
**pp → int

malloc   → aloca
calloc   → aloca + zera
realloc  → redimensiona
free     → libera

p == NULL  → verificar falha

free(p);
*p         → PROIBIDO
p[i]       → PROIBIDO