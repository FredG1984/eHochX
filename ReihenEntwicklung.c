#include<math.h>
#include<stdio.h>

#define INDEX 100

double eHochX(double PI_dblWertX, double PI_dblGenauigkeit)
{
	double   dblSinx=0.0;
	double dblKteSummand = 0.0;
	double dblGesamtSummand = 0.0;
	int intNenner = 1;
	
	
	
	dblKteSummand = PI_dblWertX;
	dblGesamtSummand = PI_dblWertX;
	if (PI_dblWertX < 0)
	{
		do
		{
	
		dblKteSummand *= PI_dblWertX/intNenner++;					   // --> ist das gleiche wie dblKteSummand = dblKteSummand * (PI_dblBogenmass/intNenner); 
		dblKteSummand *= PI_dblWertX/intNenner++;					   //							++intNenner;
		dblGesamtSummand = 1/(dblGesamtSummand + dblKteSummand);
	
		}while(fabs(dblKteSummand/dblGesamtSummand)>= PI_dblGenauigkeit);  // fabs ist für die Betragsrechnung zuständig
	}
	else
	{
		do
		{
	
		dblKteSummand *= PI_dblWertX/intNenner++;					   // --> ist das gleiche wie dblKteSummand = dblKteSummand * (PI_dblBogenmass/intNenner); 
		dblKteSummand *= PI_dblWertX/intNenner++;					   //							++intNenner;
		dblGesamtSummand += dblKteSummand;
	
		}while(fabs(dblKteSummand/dblGesamtSummand)>= PI_dblGenauigkeit);  // fabs ist für die Betragsrechnung zuständig
	}
	return dblGesamtSummand;										   // Rueckgabewert der Funktion
	
}


void ErgebnisAusgaben(double PI_dblWertX, double PI_dblErgebnis, int PI_intKommaStellen)
{
	char chrBuffer[INDEX];
	int intIndex;
	int intCounter;
	intIndex = sprintf(chrBuffer,"\xBA e^X(+%.*lf) =  %+.*e ",PI_intKommaStellen,PI_dblWertX,PI_intKommaStellen,PI_dblErgebnis);
	printf("\xC9");
	for(intCounter = 0; intCounter<intIndex; intCounter++)
	{
		printf("\xCD");
	}
	printf("\xBB");

	printf("\n%s \xBA\n",chrBuffer);

	printf("\xC8");
	for(intCounter = 0; intCounter<intIndex; intCounter++)
	{
		printf("\xCD");
	}
	printf("\xBC \n");


}