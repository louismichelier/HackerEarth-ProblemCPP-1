#include <iostream>
#include <vector>
#include <map>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false); // Accélère les entrées/sorties
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    // Cette Map va stocker : Signature -> Nombre de fois qu'on l'a vue
    map<map<int, int>, int> historique;
    
    // État initial : un carnet vide (qui est déjà un cube)
    map<int, int> carnet_actuel;
    historique[carnet_actuel] = 1;

    long long total_cubes = 0;

    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;

        // Décomposition en facteurs premiers de l'élément actuel
        for (int d = 2; d * d <= val; d++) {
            while (val % d == 0) {
                carnet_actuel[d] = (carnet_actuel[d] + 1) % 3;
                if (carnet_actuel[d] == 0) carnet_actuel.erase(d);
                val /= d;
            }
        }
        if (val > 1) {
            carnet_actuel[val] = (carnet_actuel[val] + 1) % 3;
            if (carnet_actuel[val] == 0) carnet_actuel.erase(val);
        }

        // LA MAGIE : si cette signature existe déjà dans l'historique,
        // chaque occurrence précédente forme un cube avec la position actuelle.
        total_cubes += historique[carnet_actuel];

        // On enregistre cette signature dans l'historique
        historique[carnet_actuel]++;
    }

    cout << total_cubes << endl;

    return 0;
}