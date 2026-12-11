#include <iostream>
using namespace std;

int main() {
    bool P, Q;

    cout << "==============================================\n";
    cout << "       PROPOSITIONAL LOGIC TRUTH TABLE\n";
    cout << "==============================================\n\n";

    cout << "P Q | !P | P&&Q | P||Q | P^Q | P->Q | P<->Q\n";
    cout << "----------------------------------------------\n";

    for (int i = 0; i < 4; i++) {
        P = (i / 2) == 1;
        Q = (i % 2) == 1;

        cout << P << " "
             << Q << " |  "
             << !P << "  |   "
             << (P && Q) << "   |   "
             << (P || Q) << "   |  "
             << (P != Q) << "  |   "
             << (!P || Q) << "   |   "
             << (P == Q) << endl;
    }

    cout << "\n==============================================\n";
    cout << "             END OF PROGRAM\n";
    cout << "==============================================\n";

    return 0;
}
