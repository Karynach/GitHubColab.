#include "Demo.h"
#include "database/Database.h"

#include <iostream>
#include <exception>

int main()
{
    try
    {
        std::cout << "DRONE MONITORING SYSTEM\n";

        runMeasurementsDemo();
        runComparisonDemo();

        std::cout << "\n========== PROGRAM FINISHED ==========\n";
    }
    catch (const std::exception& exception)
    {
        std::cerr << "\nApplication error: "
            << exception.what() << '\n';

        return 1;
    }

    return 0;
}