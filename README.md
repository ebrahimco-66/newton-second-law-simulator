# newton-second-law-simulator
# Newton’s Second Law Motion Simulator

A C++ physics simulation program that calculates acceleration using **Newton’s Second Law (F = m × a)** and generates motion data (Position vs Time) for visualization using **Gnuplot**.

---

 Project Overview

This program simulates the motion of an object under a constant net force.
It calculates:

* Acceleration using Newton’s Second Law
* Position over time using basic kinematic equations
* A data file (`plot_data.txt`) ready for plotting
* A clean **Position vs Time** graph using Gnuplot

This project demonstrates the connection between physics, numerical methods, and C++ programming.

---

 Features

* Compute acceleration: **a = F / m**
* Calculate object position over time: **d = 0.5 × a × t²**
* Generates a time-position data file
* Compatible with Gnuplot for graph visualization
* Includes input validation and readable console output

---

# Physics Behind the Code

# Newton’s Second Law

```
F = m × a  
→ a = F / m
```

### Kinematic Equation (assuming initial velocity = 0)

```
d(t) = 0.5 × a × t²
```

---

# Project Structure

```
project/
│── main.cpp
│── plot_data.txt      # auto-generated after running the program
│── screenshots/
│     ├── console_output.png
│     └── graph.png

```

---

# How to Run

### 1. Compile the program

Using c++:

```
c++ main.cpp -o newton_sim
```

### 2. Run the program

```
./newton_sim
```

### 3. Enter required inputs:

* Mass (kg)
* Force (N)

The program will calculate acceleration and produce `plot_data.txt`.

---

# Plot the Data Using Gnuplot

Open gnuplot and type:

```
plot 'plot_data.txt' using 1:2 with lines title 'Position vs Time'
```

This will generate the motion graph.

---


# Technologies Used

* C++
* File Handling
* Mathematical Simulation
* Gnuplot for Visualization

---

# Future Improvements

* Add velocity calculation
* Support non-zero initial velocity
* Add deceleration scenarios
* Create Velocity vs Time and Acceleration vs Time graphs
* Add GUI version using Qt/SFML

---

# Author

**Ebrahim Darwish**
