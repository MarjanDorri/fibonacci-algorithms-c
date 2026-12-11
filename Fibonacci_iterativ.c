//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1
//
// Versuch 2.2: Iterative Berechnung der Fibonacci-Zahlen
//
// Datei:  Fibonacci_iterativ.c
// Inhalt: Hauptprogramm
//////////////////////////////////////////////////////////////////////////////

#include <stdio.h>


// Aufgabe 1: Fehler im iterativen Fibonacci-Programm gefunden und korrigiert.
int fibonacci(int n)
{
    int previousFib = 0;// Startwert fuer die Fibonacci-Folge
    int currentFib = 1;
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }
    for (int i = 0; i <= n-2; i++) //i<=n war falsch
    {
        int newFib = currentFib + previousFib;
        previousFib = currentFib;
        currentFib = newFib;
        // Falsch: Die alten Werte werden nicht richtig gespeichert.
        // previousFib = newFib;
        // currentFib = previousFib;

    }
    return currentFib;
}
int main()
{
    printf("Fibonacci-Zahlen von 0 bis 12:\n");
    for (int i = 0; i <= 12; i++) // i=1; ist falsch , weil wir von f(0) starten wollen 
    {
        printf("f(%d) = %d\n", i, fibonacci(i));
    }
    printf("f(42) = %d \n",fibonacci(42));// Aufgabe 2: Berechnung der 42. Fibonacci-Zahl.
    printf("f(47) = %d\n", fibonacci(47));// Aufgabe 3: Das richtige Ergebnis wäre f(47) = 2971215073. Das Programm gibt aber -1323752223 aus.                                          // Das Programm gibt aber -1323752223 aus, weil der Wert
    return 0;
}


//Aufgabe 2: Die iterative Methode ist schneller als die rekursive,
// weil bei der Rekursion viele Berechnungen mehrfach ausgefuehrt werden.
/*  
//Rekursive Berechnung der Fibonacci-Zahlen (Versuch02_Teil01)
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
int main(void){
    printf("f(42) = %d ",fibonacci(42));
} */



// Aufgabe 3: Der Datentyp int ist standardmaessig vorzeichenbehaftet (signed).
// Bei 32 Bit ist der größte positive Wert 2^31 - 1 = 2147483647.
// f(47) = 2971215073 ist größer als dieser Wert.
// Deshalb entsteht ein Integer-Overflow und das Ergebnis ist falsch.
// Die größte Fibonacci-Zahl, die in int passt, ist f(46) = 1836311903.
// Mit long long können größere Fibonacci-Zahlen berechnet werden.
// Mit signed long long kann man Fibonacci-Zahlen bis f(92) berechnen. (Bei 64 Bit : der größte positive Wert = 2^63 - 1)
