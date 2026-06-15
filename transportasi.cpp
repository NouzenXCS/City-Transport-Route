#include <iostream>
#include <vector>
#include <queue>
#include <map>
#include <string>
#include <limits>
#include <algorithm> 

using namespace std;

const int INF = numeric_limits<int>::max();

struct Edge {
    int to;     // Tujuan 
    int weight; // Waktu tempuh
};

class CityTransport {
private:

    vector<vector<Edge>> adj;
    
    map<string, int> nameToId;
    map<int, string> idToName;
    int stationCount;

public:
    CityTransport() {
        stationCount = 0;
    }

    // Tambah halte baru
    void addStation(string name) {
        if (nameToId.find(name) == nameToId.end()) {
            nameToId[name] = stationCount;
            idToName[stationCount] = name;
            adj.push_back(vector<Edge>()); 
            stationCount++;
        }
    }

    void addRoute(string from, string to, int time) {
        if (nameToId.find(from) == nameToId.end() || nameToId.find(to) == nameToId.end()) {
            cout << "Error: Salah satu rute belum terdaftar!" << endl;
            return;
        }

        int u = nameToId[from];
        int v = nameToId[to];

       
        adj[u].push_back({v, time});
       
        adj[v].push_back({u, time}); 
    }

    void findFastestRoute(string startName, string endName) {
        if (nameToId.find(startName) == nameToId.end() || nameToId.find(endName) == nameToId.end()) {
            cout << "Lokasi/rute tidak valid." << endl;
            return;
        }

        int startNode = nameToId[startName];
        int endNode = nameToId[endName];

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        vector<int> dist(stationCount, INF);

        vector<int> parent(stationCount, -1);

        dist[startNode] = 0;
        pq.push({0, startNode});

        while (!pq.empty()) {
            int currentDist = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if (currentDist > dist[u]) continue;

            // Berhenti ketika sampai tujuan
            if (u == endNode) break;

            for (const auto& edge : adj[u]) {
                int v = edge.to;
                int weight = edge.weight;

                if (dist[u] + weight < dist[v]) {
                    dist[v] = dist[u] + weight;
                    parent[v] = u; 
                    pq.push({dist[v], v});
                }
            }
        }

        // Output
        if (dist[endNode] == INF) {
            cout << "Tidak ada rute dari " << startName << " ke " << endName << endl;
        } else {
            cout << "=== Rute Tercepat Ditemukan ===" << endl;
            cout << "Total Waktu: " << dist[endNode] << " menit." << endl;
            

            vector<string> path;
            for (int v = endNode; v != -1; v = parent[v]) {
                path.push_back(idToName[v]);
            }
            reverse(path.begin(), path.end());

            cout << "Jalur: ";
            for (size_t i = 0; i < path.size(); ++i) {
                cout << path[i];
                if (i < path.size() - 1) cout << " -> ";
            }
            cout << endl << "===============================" << endl;
        }
    }
};

int main() {
    CityTransport city;

    // Setup Peta 
    city.addStation("Halte A");
    city.addStation("Pasar Besar");
    city.addStation("Stasiun Kereta");
    city.addStation("Bandara");
    city.addStation("Mall Utara");
    city.addStation("Universitas");
    city.addStation("Alun-alun Kota");
    city.addStation("Halte B");

    city.addRoute("Halte A", "Pasar Besar", 10);
    city.addRoute("Halte A", "Stasiun Kereta", 15);
    city.addRoute("Pasar Besar", "Mall Utara", 20);
    city.addRoute("Pasar Besar", "Universitas", 12);
    city.addRoute("Stasiun Kereta", "Universitas", 5);
    city.addRoute("Stasiun Kereta", "Bandara", 40);
    city.addRoute("Universitas", "Bandara", 25);
    city.addRoute("Mall Utara", "Bandara", 30);
    city.addRoute("Alun-alun Kota", "Halte B", 17);
    city.addRoute("Pasar Besar", "Halte B", 19);
    city.addRoute("Halte A", "Halte B", 45);

    // --- BAGIAN BARU: Input Interaktif ---
    string asal, tujuan;
    
    cout << "=== APLIKASI RUTE KOTA ===" << endl;
    cout << "Rute Tersedia: Halte A, Pasar Besar, Stasiun Kereta, Bandara, Mall Utara, Universitas, Alun-alun Kota, Halte A" << endl;
    cout << "--------------------------" << endl;
    
    while (true) {
        cout << "\nMasukkan Lokasi Asal (atau ketik 'keluar'): ";
        getline(cin, asal);
        if (asal == "keluar") break;

        cout << "Masukkan Lokasi Tujuan: ";
        getline(cin, tujuan);

        city.findFastestRoute(asal, tujuan);
    }

    return 0;
}