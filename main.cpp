#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    vector<string> tasks;
    int choice;
    string task;

    do {
        cout << "\n1. Ajouter une tâche\n2. Afficher les tâches\n3. Quitter\nChoix: ";
        cin >> choice;
        cin.ignore(); // pour éviter le problème avec getline après cin

        switch(choice) {
            case 1:
                cout << "Entrez une tâche: ";
                getline(cin, task);
                tasks.push_back(task);
                cout << "Tâche ajoutée!\n";
                break;
            case 2:
                cout << "Liste des tâches:\n";
                for(size_t i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". " << tasks[i] << endl;
                }
                break;
            case 3:
                cout << "Au revoir!\n";
                break;
                // Ajouter un case 4 pour supprimer une tâche
case 4:
    int index;
    cout << "Numéro de la tâche à supprimer: ";
    cin >> index;
    if(index > 0 && index <= tasks.size()) {
        tasks.erase(tasks.begin() + index - 1);
        cout << "Tâche supprimée!\n";
    } else {
        cout << "Numéro invalide.\n";
    }
    break;

            default:
                cout << "Choix invalide.\n";
        }
    } while(choice != 3);

    return 0;
}
