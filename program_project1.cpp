#define _USE_MATH_DEFINES 
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double CalculateExpression(double x, bool &domain_of_definition_x) { 
     if ((x - 9.0) * (x -8.0) == 0.0 || x <= 3.0){
        domain_of_definition_x = false;  
        return 0.0;          
    } 
    else {
        domain_of_definition_x = true;
    return cos(27.0 / 59.0) + (29.0 * M_E / (47.0 * M_PI)) * (14.0 / ((x - 9.0) * (x - 8.0))) + 5.0 * cos(x + 12.0) - (1.0 / sqrt(x - 3.0));
        }
}

void CalculationResult(double x, double results, bool domain_of_definition_x) {
    cout << "\nfor x = " << fixed << setprecision(7) << x;
    if (domain_of_definition_x) {
        cout << "\nresult = " << fixed << setprecision(8) << results;
    } else {
        cout << "\nresult = undefined";
    }
}

int main() {
    double x;
    double results = 0;
    bool domain_of_definition_x = false;
    cout << "Author: Daria Potapenko, Group K-14\n";
    cout << "The purpose of this program is to calculate the formula for variant 63\n"
        << "Your number must be STRICTLY GREATER than 3 and NOt equal 8 and 9. You only have one attempt to enter. \n"; 
    cin >> x;
    if (cin.fail()) {
        cout << "\nWrong input";
        return 1;
    }
    results = CalculateExpression(x, domain_of_definition_x);
   cout << "\n***** do calculations ... done";
    CalculationResult(x, results, domain_of_definition_x);
    return 0;
}