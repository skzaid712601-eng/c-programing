#include <stdio.h>
int main() {
int a, b, i;
long long result = 1;
printf("Enter base (a): ");
scanf("%d", &a);
printf("Enter exponent (b): ");
scanf("%d", &b);
// Handle negative exponents separately if needed
if (b < 0) {
printf("Negative exponents are not supported in this program.\n");
} else {
for (i = 1; i <= b; i++) {
result *= a;
}
printf("%d^%d = %lld\n", a, b, result);
}
return 0;
}
