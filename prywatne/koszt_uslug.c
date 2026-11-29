#include <stdio.h>

int puste()
{
	int stawka = 10;
	int km = 0;
	printf("\nPodaj liczbe kilometrow na pusto (stawka = %d):", stawka);
	scanf("%d", &km);
	printf("\n");
	return stawka * km;
}

int zaladowane_wybor(int stawka)
{
    int km = 0;
    printf("\nPodaj liczbe kilometrow z zaladunkiem (stawka = %d): ", stawka);
    scanf("%d", &km);
    printf("\n");
    return stawka * km;
}

int zaladowane()
{
    int wybor = 0;
    printf("\nWybierz opcje liczenia kilometrow z zaladunkiem (1 -> do 50t | 2 -> 50t-60t | 3 -> 60t-80t | 4 -> 80t+):");
    scanf("%d", &wybor);
    if (wybor == 1)
    {
        return zaladowane_wybor(15);
    }
    else if (wybor == 2)
    {
        return zaladowane_wybor(16);
    }
    else if (wybor == 3)
    {
        return zaladowane_wybor(18);
    }
    else if (wybor == 4)
    {
        return zaladowane_wybor(20);
    }
    else
    {
        printf("\nZadna opcja nie zostala wybrana (zaladowane = 0).\n");
        return 0;
    }
}

int pilotaz()
{
	int wybor = 0;
	printf("\nWybierz opcje liczenia pilotazu (1 -> ryczalt | 2 -> od kilometra):");
	scanf("%d", &wybor);
	if (wybor == 1)
	{
		int ryczalt = 0;
		printf("\nPodaj cene ryczaltu:");
		scanf("%d", &ryczalt);
		printf("\n");
		return ryczalt;
	}
	else if (wybor == 2)
	{
		int stawka = 5;
		int km = 0;
		printf("\nPodaj liczbe kilometrow pilotazu (stawka = %d):", stawka);
		scanf("%d", &km);
		printf("\n");
		return stawka * km;
	}
	else
	{
		printf("\nZadna opcja nie zostala wybrana (pilotaz = 0).\n");
		return 0;
	}
}

int zezwolenie()
{
    int wybor = 0;
    int stawka = 2000;
	printf("\nCzy doliczyc zezwolenie (zezwolenie = %d)? (1 -> tak | 2 -> nie):", stawka);
	scanf("%d", &wybor);
	printf("\n");
	if (wybor == 1)
	{
        return stawka;
	}
	else if (wybor == 2)
	{
		return 0;
	}
	else
	{
		printf("\nZadna opcja nie zostala wybrana (zezwolenie = 0).\n");
		return 0;
	}
}

int ekspertyza()
{
    int wybor = 0;
    int stawka = 3000;
	printf("\nCzy doliczyc ekspertyze (ekspertyza = %d)? (1 -> tak | 2 -> nie):", stawka);
	scanf("%d", &wybor);
	printf("\n");
	if (wybor == 1)
	{
        return stawka;
	}
	else if (wybor == 2)
	{
		return 0;
	}
	else
	{
		printf("\nZadna opcja nie zostala wybrana (ekspertyza = 0).\n");
		return 0;
	}
}

int objazd()
{
	int stawka = 0;
	printf("\nPodaj cene objazdu trasy:");
	scanf("%d", &stawka);
	printf("\n");
	return stawka;
}

int postoj()
{
	int stawka = 0;
	printf("\nPodaj cene postoju:");
	scanf("%d", &stawka);
	printf("\n");
	return stawka;
}

int etoll()
{
	int stawka = 0;
	printf("\nPodaj koszty e-Toll:");
	scanf("%d", &stawka);
	printf("\n");
	return stawka;
}

int autostrady()
{
	int stawka = 0;
	printf("\nPodaj koszty oplat autostradowych:");
	scanf("%d", &stawka);
	printf("\n");
	return stawka;
}

int dodatkowe()
{
	int stawka = 0;
	printf("\nPodaj koszty dodatkowe:");
	scanf("%d", &stawka);
	printf("\n");
	return stawka;
}

int main()
{
    printf("PROGRAM DO LICZENIA CEN USLUG DLA ORAW-TRANS\n");
    printf("Aktualizacja stawek: 29.11.2026\n");

    int koszt_puste = puste();
    int koszt_pilotaz = pilotaz();
    int koszt_zaladowane = zaladowane();
    int koszt_zezwolenie = zezwolenie();
    int koszt_ekspertyza = ekspertyza();
    int koszt_objazd = objazd();
    int koszt_postoj = postoj();
    int koszt_etoll = etoll();
    int koszt_autostrady = autostrady();
    int koszt_dodatkowe = dodatkowe();
    int suma = koszt_puste + koszt_zaladowane + koszt_pilotaz + koszt_zezwolenie + koszt_ekspertyza + koszt_objazd + koszt_postoj + koszt_etoll + koszt_autostrady + koszt_dodatkowe;

    printf("\n==============================\n");
    printf("PODSUMOWANIE KOSZTOW:\n");
    printf("Kilometry na pusto:    %d zl\n", koszt_puste);
    printf("Kiloemetry zaladowane: %d zl\n", koszt_zaladowane);
    printf("Pilotaz:               %d zl\n", koszt_pilotaz);
    printf("Zezwolenie:            %d zl\n", koszt_zezwolenie);
    printf("Ekspertyza:            %d zl\n", koszt_ekspertyza);
    printf("Objazd:                %d zl\n", koszt_objazd);
    printf("Postoj:                %d zl\n", koszt_postoj);
    printf("e-Toll:                %d zl\n", koszt_etoll);
    printf("Autostrady:            %d zl\n", koszt_autostrady);
    printf("Dodatkowe:             %d zl\n", koszt_dodatkowe);
    printf("------------------------------\n");
    printf("RAZEM:                 %d zl\n", suma);
    printf("==============================\n");

    return 0;
}