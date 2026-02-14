#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "operators.h"


int main() {
	char *expr = (char*) malloc(EXPR_SIZE);

	fgets(expr, EXPR_SIZE, stdin);
	printf("%s = %f\n", expr, solve(expr));
	return EXIT_SUCCESS;
}
