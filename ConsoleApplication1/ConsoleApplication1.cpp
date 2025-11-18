#include <iostream>
using namespace std;

//zad1
// 
//int a = 20, b = 10;
//
//int suma(int a, int b)
//{
//    return a + b;
//}

//zad 2
//int tab[10];
//int rozmiar = 10;
//
//int usun(int tab[]) {
//	cout << "Podaj pozycje z ktorej chcesz usunac element(0-9): ";
//	int pozycja;
//	cin >> pozycja;
//	if (pozycja >= 0 && pozycja <= 9) {
//		for (int i = pozycja; i < 9; i++) {
//			tab[i] = tab[i + 1];
//		};
//		rozmiar = rozmiar - 1;
//		for (int i = 0; i < 9; i++) {
//			cout << tab[i] << " ";
//		}
//	}
//	else {
//		cout << "Nieprawidlowa pozycja!" << endl;
//		return 0;
//	}
//}


//zad 3
float temp1[10];
float temp2[10];
int index = 0;

void przelicz(float& tempC, float& tempK) {
	cout << "Podaj temperature w stopniach Celsjusza: ";
	cin >> tempC;
	tempK = (tempC + 273.15);
}

void zapisz(float tempC, float tempK) {
	if (index <= 10) {
		temp1[index] = tempC;
		temp2[index] = tempK;
	}
	else {
		cout << "Tablice sa pelne!" << endl;
		return;
	}
	index++;
};
void wyswietl(float tempC, float tempK) {
	for (int i = 0; i < index; i++)
	{
		cout << i << " " << temp1[i] << " -> " << temp2[i] << endl;
	}
}

int main()
{
	//zad1
	/*cout << suma(a, b) << endl;
	a = 1;
	b = 2;
	cout << suma(a, b) << endl;*/

	//zad 2
	/*for(int i = 0; i<rozmiar; i++)
	{
		cout << "Podaj " << i << " wartosc w tablicy: ";
		cin>>tab[i];
		cout << endl;
	}
	usun(tab);*/
	
	//zad 3
	float tempC, tempK;
	przelicz(tempC, tempK);
	zapisz(tempC, tempK);
	przelicz(tempC, tempK);
	zapisz(tempC, tempK);
	przelicz(tempC, tempK);
	zapisz(tempC, tempK);
	przelicz(tempC, tempK);
	zapisz(tempC, tempK);
	wyswietl(tempC, tempK);
	return 0;
}