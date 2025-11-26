#include <iostream>
#include <cmath>
#include <fstream>
#include <iomanip>
using namespace std;


//  Functions
//  Calculates acceleration (a = F / m).

double calculateAcceleration(double force, double mass) {
    if (mass <= 0) {
        cerr << "Error: Mass must be a positive value." << endl;
        return 0.0;
    }
    // Newton's Second Law: a = F / m
    return force / mass;
}

/**
(Assumes initial velocity = 0)
Acceleration (m/s^2).
 */
double calculatePosition(double acceleration, double time) {
    // Kinematic equation: d = 0.5 * a * t^2
    return 0.5 * acceleration * pow(time, 2);
}

    // 2. Data File

void generatePlotData(double acceleration, int numPoints, double maxTime) {
    if (acceleration <= 0.0) {
        cout << "\nAcceleration is zero or negative. Cannot generate motion data." << endl;
        return;
    }

    // open file for writing
    ofstream dataFile("plot_data.txt");

    if (dataFile.is_open()) {
        cout << "\nCreating plot_data.txt file..." << endl;
        double timeStep = maxTime / numPoints;

        // headers
        dataFile << "# Time (s) | Position (m)\n";

        // data points
        for (int i = 0; i <= numPoints; ++i) {
            double time = i * timeStep;
            double position = calculatePosition(acceleration, time);

            // Write data (Time \t Position \n)
            dataFile << fixed << setprecision(2) << time << "\t" << position << "\n";
        }

        dataFile.close();
        cout << "File created successfully (" << (numPoints + 1) << " data points) over " << maxTime << " seconds." << endl;
        cout << "Use this file for plotting with Gnuplot." << endl;
        cout << "Use this order to show the graph by Gnoplut"<<"plot 'plot_data.txt' using 1:2 with lines title 'Position vs Time";
    } else {
        cerr << "Error: Could not open plot_data.txt for writing." << endl;
    }
}

int main() {
    double mass, force;

    cout << "==========================================="<< endl;
    cout << "Newton's Second Law Calculator (F = m * a)" << endl;
    cout << "==========================================="<< endl;

    // User Input
    cout << "Enter the object's mass (m) in kilograms (kg): ";
    cin >> mass;

    cout << "Enter the net force (F) in Newtons (N): ";
    cin >> force;

    // 2. Calculate Acceleration
    double acceleration = calculateAcceleration(force, mass);

    // 3. Display Results
    cout << "\n--- Calculated Results ---" << endl;
    cout << fixed << setprecision(3);
    cout << "Force (F): " << force << " N" << endl;
    cout << "Mass (m): " << mass << " kg" << endl;
    cout << "--------------------------" << endl;
    cout << "Acceleration (a): " << acceleration << " m/s^2" << endl;
    cout << "--------------------------" << endl;

    // 4. Generate Plotting Data
    if (acceleration > 0) {
        // Generate 50 data points over 10 seconds
        generatePlotData(acceleration, 50, 10.0);
    } else {
        cout << "Cannot generate motion data (acceleration is zero or negative)." << endl;
    }

    cout << "\nPress Enter to exit..." << endl;
    cin.ignore();
    cin.get();

    return 0;
}
