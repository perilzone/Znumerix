// tlrmnge.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;

unsigned long long oddevn; //definiere eine zu prüfende Zahl als oddevn -> isevn(oddevn) returnt ob gerade oder ungerade


bool isevn(unsigned long long oddevn) {
    if (oddevn % 2 == 0) {
        return true;
    }
    else if (oddevn % 2 == 1) {
        return false;
    }
}

unsigned long long divisors() {
    unsigned long long number; //Eingabe
    unsigned long long count; //Test-Teiler für den Algorithmus (steigt bis numrt)
    unsigned long long numrt; //abgerundete Quadratwurzel der Eingabe (number)
    vector<unsigned long long> divset; // Teilermenge exkl. 1 und number //Bug: number == 1
    cout << "Mode: set of divisors\n";
    while (true) {
        count = 2;
        cout << "Please enter a natural number: ";
        cin >> number;
        if (number == 0) { break; }
        //if (number == 1) {} Bug bei number=1 beheben
        numrt = static_cast<unsigned long long> (floor(sqrt(double(number)))); //s.o.
        while (count <= numrt) {
            if (number % count == 0) {
                divset.push_back(count);
                if (count != number / count) { //falls der Teiler t von n nicht die Wurzel ist, wird auch
                    divset.push_back(number / count); //q, mit q*t=n hinzugefügt
                }
                count++;
            }
            else {
                count++;
            }
        }
        sort(divset.begin(), divset.end());
        cout << number << "'s set of divisors: { 1 ";
        for (unsigned long long div : divset) {
            cout << ", " << div << " ";
        }
        cout << ", " << number << " }\n";
        if (divset.empty()) {
            cout << number << " is a prime number!\n";
        }
        divset.clear();
        
    }
    return 0;
}



unsigned long long gcd() //ggT-Rechner zweier Zahlen
{
    unsigned long long num1; //erste Zahl bzw. Menübefehl

    unsigned long long num2;

    unsigned long long gcd; //Output und ggT
    vector<unsigned long long> nums; //Vektor mit num1, num2 für den Algo
    while (true) { //um im ggT Modus bleiben zu können nach der ersten Berechnung
        cout << "Mode: Greatest common divisor of two positive numbers\n'0' as 1st and 2nd number = Exit to Main Menu\n";
        cout << "\nEnter first number: ";
        cin >> num1;
        nums.push_back(num1);
        cout << "\nEnter second number: ";
        cin >> num2;
        if (num1 == 0 && num2 == 0) { gcd = 0; break; } //falls beide Zahlen 0 sind, exit aus dem Programm und setze gcd = 0
        nums.push_back(num2); //Vektor erschaffen

        sort(nums.begin(), nums.end());
        if (nums[0] == nums[1]) {
            gcd = nums[1]; //bei Gleichheit ist die Zahl selbst ggT
        }
        else {
            while (nums[1] != 0 && nums[0] != 0) { //solange beide Zahlen ungleich 0 sind, iterativ:

                nums[1] = nums[1] % nums[0]; //größere Zahl ersetzt durch den Rest von gröZ/kleiZ

                sort(nums.begin(), nums.end()); //Vektor der Größe nach ordnen
            }
            sort(nums.begin(), nums.end()); //wird erreicht, sobald eine Zahl 0 ist, entweder vor oder durch den it. Proz.
            gcd = nums[1]; //die größere Zahl, die einzige Nichtnull, ist der ggT
        }

        cout << "Greatest common divisor: gcd(" << num1 << ", " << num2 << ") = " << gcd << "\n\n";
        nums.clear();
    }
    return gcd; 
}

    
double wurzel(double) {
    double Q; //Quadratzahl
    double x; //Wurzel/-schätzung
    cout << "Antiker Wurzelalgorithmus(Beta)";
    cout << "Gib die positive rationale Zahl (Q) ein, deren Wurzel du wissen möchtest\n";
    cout << "und eine erste, beliebig genaue Schätzung(x).\nQ = ";
    cin >> Q;
    cout << "\nx = ";
    cin >> x;
    for (int i = 0; i < 6; i++) {
        x = 0.5 * (x + Q/x);
    }
    cout << "Die algorithmisch berechnete Wurzel beträgt ungefähr: ";
    cout 
}

    

//Wurzelalgorithmus, unfertig


int main() //Mainfunction mit Auswahlmöglichkeiten
{
    int choice;
    cout << "Welcome to ZNumerics\nRight now you can choose between two different modes:\n";
    
    while (true) {
        cout << "(1) Set of divisors\n(2)Greatest common divisor\n(0)Exit.\nChoice: ";
        cin >> choice;
        if (choice == 0) {
            break;
        }
        else if (choice == 1) {
            divisors();
        }
        else if (choice == 2) {
            gcd();
        }
    }
    return 0;
}




