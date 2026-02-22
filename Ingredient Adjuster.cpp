#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    const double og_cookie = 48.0;
    const double sugar = 1.5;
    const double butter = 1.0;
    const double flour = 2.75;

    double desired_cookie;

    cout << "How many cookies would you like to make? ";
    cin >> desired_cookie;

    double sugarPerCookie = sugar / og_cookie;
    double butterPerCookie = butter / og_cookie;
    double flourPerCookie = flour / og_cookie;

    double requiredSugar = sugarPerCookie * desired_cookie;
    double requiredButter = butterPerCookie * desired_cookie;
    double requiredFlour = flourPerCookie * desired_cookie;

    cout << fixed << setprecision(2);

    cout << "\nIngredients needed:\n";
    cout << "Sugar: " << requiredSugar << " cups\n";
    cout << "Butter: " << requiredButter << " cups\n";
    cout << "Flour: " << requiredFlour << " cups\n";

    return 0;
}
