#include <iostream>
#include <fstream>
using namespace std;

class Budget {
private:
    float agriculture, infrastructure, education, health, defense;

public:
    void enterData() {
        cout << "\nEnter Budget Amount (in crore):\n";
        cout << "Agriculture: ";
        cin >> agriculture;
        cout << "Infrastructure: ";
        cin >> infrastructure;
        cout << "Education: ";
        cin >> education;
        cout << "Health: ";
        cin >> health;
        cout << "Defense: ";
        cin >> defense;
    }

    void showTotal() {
        float total = agriculture + infrastructure + education + health + defense;
        cout << "\nTotal Budget = " << total << " crore\n";
    }

    void showHighest() {
        float max = agriculture;
        string sector = "Agriculture";

        if (infrastructure > max) {
            max = infrastructure;
            sector = "Infrastructure";
        }
        if (education > max) {
            max = education;
            sector = "Education";
        }
        if (health > max) {
            max = health;
            sector = "Health";
        }
        if (defense > max) {
            max = defense;
            sector = "Defense";
        }

        cout << "\nHighest Allocation: " << sector << " = " << max << " crore\n";
    }

    void saveToFile() {
        ofstream file("budget.txt");

        file << "Budget Data (in crore)\n";
        file << "Agriculture: " << agriculture << endl;
        file << "Infrastructure: " << infrastructure << endl;
        file << "Education: " << education << endl;
        file << "Health: " << health << endl;
        file << "Defense: " << defense << endl;

        file.close();

        cout << "\nData saved to budget.txt\n";
    }
};

int main() {
    Budget b;
    int choice;

    do {
        cout << "\n--- Union Budget Management System ---\n";
        cout << "1. Enter Budget Data\n";
        cout << "2. Show Total Budget\n";
        cout << "3. Show Highest Sector\n";
        cout << "4. Save to File\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                b.enterData();
                break;
            case 2:
                b.showTotal();
                break;
            case 3:
                b.showHighest();
                break;
            case 4:
                b.saveToFile();
                break;
            case 5:
                cout << "Exiting Program...\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 5);

    return 0;
}