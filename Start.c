//***********************************************
// Datei: Sart.c
//
// Autor: Ihre "2164080, Fred Ofori Gambrah" 
//
// Beschreibung: Berechnet die Exponential von Doublezahlen
//				 
//
// History
// Datum        Entwickler      Beschreibung
// 2015-5-20    SPRB            eHochX
// 
// 
//***********************************************



#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include"ReihenEntwicklung.h"

#define PARAMETER_MIN 2
#define PARAMETER_MAX 3
#define INDEX 100


void HilfeText();

int main(int argc, char *argv[])
{
	int intRueckgabewert = EXIT_FAILURE;
	double dblExponent = 10.0;
	double dblGenauigkeit;
	double dbleHochX = 0.0;
	double dblZahl1;
	int intZahl2;
	char chrBuffer[INDEX];

	

	
	if(argc > 3)
	{
		printf("Fehler es wurden zu viele Parameter \x81""bergeben \n");
		HilfeText();
	}

	else if(PARAMETER_MIN == argc)
	{

		if(sscanf(argv[1],"%lf",&dblZahl1))
		{
			if(dblZahl1 >= -707.7)
			{
				if(dblZahl1 <= 707.7)
				{
					dblGenauigkeit = pow(dblExponent, -7);
					dbleHochX = eHochX( dblZahl1, dblGenauigkeit);
					ErgebnisAusgaben(dblZahl1, dbleHochX,dblGenauigkeit);

					intRueckgabewert = EXIT_SUCCESS;
				}
				else
				{
					printf("Fehler: Die Gleitkommazahl ist gr\x94\xE1""er als 707.7\n");
					HilfeText();
				}
			}
			else
			{
				printf("Fehler: Die Gleitkommazahl ist kleiner als -707.7\n");
				HilfeText();
			}
		}
		else
		{
			printf("Fehler: Der erste \x81""bergebene Parameter ist keine Gleitkommazahl.\n");
			HilfeText();
		}

	}
	else if(argc == 1)
	{
		printf("Fehler: Es wurde kein Parameter \x81""bergeben\n");
		HilfeText();
	}
	if(PARAMETER_MAX == argc)
	{

		if(sscanf(argv[1],"%lf",&dblZahl1)==1)
		{
			if(sscanf(argv[2],"%d",&intZahl2)==1)
			{
				if(intZahl2 >= 1 && intZahl2 <= 14)
				{
					if(dblZahl1 >= -707.7)
					{
						if(dblZahl1 <= 707.7)
						{
							dblGenauigkeit = pow(dblExponent, -1 * intZahl2);
							dbleHochX = eHochX( dblZahl1, dblGenauigkeit);
							ErgebnisAusgaben(dblZahl1, dbleHochX,intZahl2);
							intRueckgabewert = EXIT_SUCCESS;

						}
						else
						{
							printf("Fehler: Die Gleitkommazahl ist gr\x94\xE1""er als 707.7\n");
							HilfeText();
						}
					}
					else
					{
						printf("Fehler: Die Gleitkommazahl ist kleiner als -707.7\n");
						HilfeText();
					}
				}
				else
				{
					printf("Fehler: Erlaubte Zahl f""\x81r die Genauigkeit: 1 bis maximal 14\n");
					HilfeText();
				}
			}
			else
			{
				printf("Fehler: Der zweitte \x81""bergebene Parameter ist keine nat\x81rliche Zahl.\n");
				HilfeText();
			}
		}
		else
		{
			printf("Fehler: Der erste \x81""bergebene Parameter ist keine Gleitkommazahl.\n");
			HilfeText();
		}

	}
	else
	{
		/*	printf("Fehler: Es wurden keine Parameter \x81""bergebn");
		HilfeText();*/
	}

	return intRueckgabewert;
}

void HilfeText ()
{
	printf("\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n");
	printf("\xBA""Berechnung von e^X per Reihenentwicklung \t\t\xBA\n");
	printf("\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n");
	printf("\xC9\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBB\n");
	printf("\xBA""Aufruf: eHoch.exe Gleitkommazahl [Genauigkeit]         \xBA\n");
	printf("\xBA                                     \t\t        \xBA\n");
	printf("\xBA  -707.7 <= Gleitkommazahl <= 707.7       \t\t\xBA\n");
	printf("\xBA                                     \t\t        \xBA\n");
	printf("\xBA Genauigkeit    [Optional: #Stellen nach dem Komma]    \xBA\n");
	printf("\xBA 1 <= Genauigkeit <= 14              \t\t        \xBA\n");
	printf("\xBA Ohne Angabe wird auf 7 Stellen genau gerechnet.       \xBA\n");
	printf("\xC8\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xCD\xBC\n");
}