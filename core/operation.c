#include "operators.h"
#include "extratools.h"
#include "stack.h"

static double adds(double *operand1, double *operand2) {
	return *operand1 + *operand2;
}

static double subs(double *operand1, double *operand2) {
	return *operand2 - *operand1;
}

static double muls(double *operand1, double *operand2) {
	return *operand1 * *operand2;
}

static double divs(double *operand1, double *operand2) {
	return *operand1 / *operand2;
}

double solve(char *expr) {
	int len = strln(expr);
	
	return (double)len;
}