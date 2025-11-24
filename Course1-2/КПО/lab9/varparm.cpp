#include "varparm.h"

int varparm::ivarparm(int count, int x, ...) {
	int* get = &x;
	int res = 0;
	for (int i = 0; i < count; i++, get++)
	{
		res += *get;
	}
	return res;
}
short varparm::svarparm(int count, short x, ...) {
	int* get = (int*)(&x);
	short res = 0;
	for (int i = 0; i < count; i++, get++) 
	{
		res += *get;
	}
	return res;
}
float varparm::fvarparm(float x, ...) {
	double* get = (double*)(&x + 1);
	float res = x;
	for (int i = 0; get[i] != FLT_MAX; i++) 
	{
		res += get[i];
	}
	return res;
}
double varparm::dvarparm(double x, ...) {
	double* get = &x;
	double res = 0;
	for (; *get != DBL_MAX; get++) 
	{
		res += *get;
	}
	return res;
}