#include <iostream>
#include <vector>

using namespace std;

double calculateAverage(int av, int amt) {
    return (av) / amt;
}

int main() {
    int co2;
    int av;
    int readings = 5;

    for (int i = 0; i < readings; i++) {
        cout << "What is the co2 level? ";
        cin >> co2;
        av += co2;
    }

    double average = calculateAverage(av, readings);

    cout << "\nAverage CO2: " << average << " ppm" << endl;

    if (average >= 1000) {
        cout << "Dangerous levels! Turn on the filtration." << endl;
    } else {
        cout << "Safe CO2 levels." << endl;
    }

    return 0;
}
