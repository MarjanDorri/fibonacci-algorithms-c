//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1
//
// Versuch 2.1: Rekursive Berechnung der Fibonacci-Zahlen
//
// Datei:   Fibonacci_rekursiv.c
// Inhalt: Hauptprogramm
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <string.h>


// Aufgabe 1: Rekursive Berechnung der Fibonacci-Zahlen mit zwei Abbruchbedingungen.
int fibonacci(int n){
    if (n==0)
    {
        return 0;
    }
    if (n==1){
        return 1;
    }
    else{
        return fibonacci(n-1) + fibonacci(n-2);
    }    
}


// Aufgabe 2: Ausgabe der Fibonacci-Zahlen von 0 bis 25.
int main(void){
    for ( int i = 0; i <= 25; i++)
    {
        int f=fibonacci(i);
        printf("f(%d) = %d \n",i,f);
    }
}