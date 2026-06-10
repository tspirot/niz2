// niz2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <stdio.h>
int main()
{
	float cene[100] = { 100,20,300,40,50 };
	// max cena
	//float max = cene[0]; // trenutno najveća cena
	int i, n = 5, imax; // indeks najveće cene
	imax = 0;
	for (i = 1; i < n; i++)
		if (cene[i] > cene[imax])
		{
			//max = cene[i];
			imax = i;
		}
	printf("Artikal %d. ima najveću cena je %.2f\n", 
		imax+1, cene[imax]);
	// sortiranje
	int j;
	for(i=0;i<n-1;i++)
		for(j=i+1;j<n;j++)
			if (cene[j] < cene[i])
			{
				float t = cene[i];
				cene[i] = cene[j];
				cene[j] = t;
			}
	for (i = 0; i < n; i++)
		printf("%.2f ", cene[i]);
}
