#include <iostream>
#include <iomanip>
using namespace std;

void displayMenu()
{
    cout << "\n========== Unit Converter Menu ==========" << endl;
    cout << "Temperature Conversions:" << endl;
    cout << "1. Celsius to Fahrenheit" << endl;
    cout << "2. Fahrenheit to Celsius" << endl;
    cout << "3. Celsius to Kelvin" << endl;
    cout << "\nDistance Conversions:" << endl;
    cout << "4. Kilometers to Miles" << endl;
    cout << "5. Miles to Kilometers" << endl;
    cout << "6. Meters to Feet" << endl;
    cout << "\nWeight Conversions:" << endl;
    cout << "7. Kilograms to Pounds" << endl;
    cout << "8. Pounds to Kilograms" << endl;
    cout << "\n9. Exit" << endl;
    cout << "========================================" << endl;
}

int main()
{
    cout << "====== Advanced Unit Converter ======" << endl;
    
    int choice;
    double value;
    
    do
    {
        displayMenu();
        cout << "Enter choice: ";
        cin >> choice;
        
        if (choice == 9)
        {
            cout << "Thank you for using Unit Converter!" << endl;
            break;
        }
        
        if (choice < 1 || choice > 9)
        {
            cout << "Invalid choice! Please try again." << endl;
            continue;
        }
        
        cout << "Enter value: ";
        cin >> value;
        
        cout << fixed << setprecision(4);
        
        switch (choice)
        {
            case 1:
                cout << value << "°C = " << (value * 9/5 + 32) << "°F" << endl;
                break;
                
            case 2:
                cout << value << "°F = " << ((value - 32) * 5/9) << "°C" << endl;
                break;
                
            case 3:
                cout << value << "°C = " << (value + 273.15) << " K" << endl;
                break;
                
            case 4:
                cout << value << " km = " << (value * 0.621371) << " miles" << endl;
                break;
                
            case 5:
                cout << value << " miles = " << (value * 1.60934) << " km" << endl;
                break;
                
            case 6:
                cout << value << " m = " << (value * 3.28084) << " ft" << endl;
                break;
                
            case 7:
                cout << value << " kg = " << (value * 2.20462) << " lbs" << endl;
                break;
                
            case 8:
                cout << value << " lbs = " << (value / 2.20462) << " kg" << endl;
                break;
        }
    } while (true);
    
    return 0;
}

/*
Description:
A comprehensive unit converter supporting temperature, distance,
and weight conversions with a menu-driven interface.
*/