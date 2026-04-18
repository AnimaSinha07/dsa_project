#include "metro.h"
#include <iostream>
#include <queue>
#include <climits>
#include <algorithm>
#include <iomanip>

using namespace std;

//  convert to lowercase
string DelhiMetro::toLower(string s) {
    for(char &c : s) c = tolower(c);
    return s;
}

DelhiMetro::DelhiMetro(int v) : V(v), adj(v) {}

void DelhiMetro::addStation(int id, string name) {
    stationNames[id] = name;
    nameToId[toLower(name)] = id; // ✅ case-insensitive
}

void DelhiMetro::addRoute(int u, int v, int t, int f, string line) {
    adj[u].push_back({v, t, f, line});
    adj[v].push_back({u, t, f, line});
}

void DelhiMetro::findShortestRoute(string src, string dest) {

    src = toLower(src);
    dest = toLower(dest);

    if (nameToId.find(src) == nameToId.end() ||
        nameToId.find(dest) == nameToId.end()) {
        cout << "\n Invalid station name!\n";
        return;
    }

    int start = nameToId[src];
    int end = nameToId[dest];

    vector<int> dist(V, INT_MAX);
    vector<int> parent(V, -1);
    vector<int> fare(V, 0);
    vector<string> lineUsed(V, "");

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();

        if (d > dist[u]) continue;

        for (auto &e : adj[u]) {
            if (dist[e.to] > dist[u] + e.time) {
                dist[e.to] = dist[u] + e.time;
                parent[e.to] = u;
                fare[e.to] = fare[u] + e.fare;
                lineUsed[e.to] = e.line;
                pq.push({dist[e.to], e.to});
            }
        }
    }

    if (dist[end] == INT_MAX) {
        cout << "\n Route not found!\n";
        return;
    }

    // path reconstruction
    vector<int> path;
    for (int v = end; v != -1; v = parent[v])
        path.push_back(v);

    reverse(path.begin(), path.end());

    // 🔹 count interchanges
    int changes = 0;
    string prev = "";
    for (int i = 1; i < path.size(); i++) {
        string curr = lineUsed[path[i]];
        if (prev != "" && curr != prev) changes++;
        prev = curr;
    }

    // 🔹 output
    cout << "\n🚇 ===== JOURNEY DETAILS =====\n";
    cout << "From: " << stationNames[start] << " → " << stationNames[end] << "\n";
    cout << "Time: " << dist[end] << " mins\n";
    cout << "Fare: ₹" << fare[end] << "\n";
    cout << "Interchanges: " << changes << "\n\n";

    cout << "Route:\n";
    for (int i = 0; i < path.size(); i++) {
        cout << stationNames[path[i]];
        if (i != path.size() - 1) cout << " → ";
    }

    cout << "\n==============================\n";
}

void DelhiMetro::displayStations() {
    cout << "\n Available Stations:\n";
    for (auto &x : stationNames) {
        cout << setw(3) << x.first << " : " << x.second << endl;
    }
}

