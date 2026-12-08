#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
public:
string titulaire;
double solde;

// Methode pour effectuer un depot
void deposer(double montant) {
if (montant > 0) {
solde = solde + montant;
}
}

// Methode pour effectuer un retrait
void retirer(double montant) {
if (montant > 0 && montant <= solde) {
solde = solde - montant;
}
else {
cout << "Retrait impossible !" << endl;
}
}

// Methode pour afficher le solde
void afficherSolde() {
cout << "Titulaire : " << titulaire << endl;
cout << "Solde : " << solde << " FCFA" << endl;
}

// Methode pour verifier si le solde est positif
bool estPositif() {
return solde >= 0;
}
};

int main() {

CompteBancaire compte1;

compte1.titulaire = "Brice";
compte1.solde = 50000;

compte1.deposer(25000);

compte1.retirer(30000);

compte1.afficherSolde();

if (compte1.estPositif()) {
cout << "Le solde est positif." << endl;
}
else {
cout << "Le solde est negatif." << endl;
}

return 0;
}
