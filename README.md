PROJECT REPORT: DELHI METRO NAVIGATOR
1. PROJECT OVERVIEW
The Delhi Metro Navigator is a C++ based application designed to find the shortest path between two metro stations. Using advanced data structures and algorithms, it calculates the minimum travel time and total fare, providing a real-world utility similar to navigation apps like Google Maps.
 
2. SYSTEM ARCHITECTURE & COMPONENTS
The project is built using a modular approach (Object-Oriented Programming) to ensure scalability and maintainability.
2.1 Technologies Used
•	Language: C++ (Standard 17)
•	Compiler: Clang++ / G++
•	Environment: macOS / Linux / Windows
•	Key Libraries: <vector>, <queue>, <map>, <string>, <algorithm>
2.2 Core Modules
1.	Station Management: Uses a map<int, string> to map unique Station IDs to their respective names.
2.	Route Management: Uses an Adjacency List to store connections, travel time, and fares.
3.	Pathfinding Engine: Implements Dijkstra’s Algorithm with a Priority Queue for optimization.
 
3. WHY WE USED THESE TOOLS? (RATIONALE)
3.1 Why Dijkstra’s Algorithm?
We used Dijkstra’s Algorithm because it is the most efficient method for finding the shortest path in a weighted graph where weights (Time/Fare) are non-negative. It ensures that the passenger always reaches their destination in the minimum possible time.
3.2 Why Adjacency List instead of Adjacency Matrix?
•	Memory Efficiency: A matrix for 100+ stations would consume $100 \times 100$ memory units. An Adjacency List only stores actual routes, saving significant memory on the system.
•	Faster Iteration: It allows the algorithm to quickly "scan" only the neighbors of a station rather than checking thousands of empty cells in a matrix.
3.3 Why Priority Queue (Min-Heap)?
The Priority Queue is used to always pick the station with the smallest current distance. This "Greedy" choice reduces the time complexity of the algorithm to $O(E \log V)$, making the search near-instantaneous.
3.4 Why Map?
A map<int, string> allows us to quickly look up station names using IDs. This makes the user interface intuitive, as users can enter simple numbers (IDs) while the output shows human-readable names.
 
4. KEY FEATURES
•	Dynamic Connectivity: Handles complex interchange stations (like Rajiv Chowk or Kashmere Gate) where multiple lines meet.
•	Early Exit Optimization: The algorithm stops immediately once the destination is found, saving computational resources.
•	Fare Calculation: Along with the shortest time, it also accumulates the total fare for the journey.
•	Path Reconstruction: Uses a parent array to backtrack from the destination to the source to display the exact route.
 
5. ALGORITHM LOGIC (DIJKSTRA'S STEPS)
1.	Initialization: Set all distances as Infinity (INT_MAX) and the source distance as 0.
2.	Priority Queue: Push the source into a Min-Priority Queue.
3.	Exploration: While the queue is not empty:
o	Pop the station with the smallest distance.
o	If this is the destination, STOP (Optimization).
o	For each neighbor, check if (Distance to Current + Edge Weight) < (Existing Distance to Neighbor).
o	If yes, update the neighbor's distance and push it into the queue.
4.	Backtracking: Trace the parent pointers to display the final route from source to destination.
Implementation Details (Code Logic)

6.Functionalities:
•	addStation(id, name): Maps a unique integer ID to a Station Name using a std::map.
•	addRoute(u, v, time, fare): Creates a bidirectional connection between two stations in the adjacency list.
•	displayStations(): Iterates through the map to show all available stations and their IDs to the user.
•	findShortestRoute(source, destination): Executes the search algorithm and prints the total time, fare, and the sequence of stations

 
7. CONCLUSION
This project successfully demonstrates the application of Graph Theory in solving urban transit problems. It provides a robust framework for metro navigation and can be extended to include real-time train timings and peak-hour traffic adjustments.



Submitted By: [Student Name]
Project Mentor: Anima Sinha
Academic Year: 2026-27

