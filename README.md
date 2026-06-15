# City Transport Route Optimizer

A C++ application that finds the fastest route between transportation stations in a city using Dijkstra's Shortest Path Algorithm.

## Overview

This project simulates a city transportation network where users can search for the fastest route between two locations. The system models transportation stations as graph nodes and routes as weighted edges representing travel time.

The application calculates the shortest travel time and displays the optimal path between the selected origin and destination.

## Features

* Add transportation stations
* Create routes between stations
* Calculate shortest paths using Dijkstra's Algorithm
* Display total travel time
* Show route traversal sequence
* Interactive command-line interface

## Technologies Used

* C++
* Standard Template Library (STL)
* Graph Data Structure
* Priority Queue
* Dijkstra Algorithm

## Data Structures

The project utilizes:

* Graph (Adjacency List)
* Map
* Vector
* Priority Queue

## Algorithm

The shortest route calculation is performed using Dijkstra's Algorithm.

The algorithm:

1. Starts from the selected origin station.
2. Explores neighboring stations with the smallest accumulated travel time.
3. Updates route costs when a shorter path is found.
4. Stops when the destination station is reached.

## Available Stations

* Halte A
* Pasar Besar
* Stasiun Kereta
* Bandara
* Mall Utara
* Universitas
* Alun-alun Kota
* Halte B

## How to Compile

Using g++:

```bash
g++ transportasi.cpp -o transportasi
```

## How to Run

```bash
./transportasi
```

Windows:

```bash
transportasi.exe
```

## Example Usage

Input:

Masukkan Lokasi Asal: Halte A

Masukkan Lokasi Tujuan: Bandara

Output:

=== Rute Tercepat Ditemukan ===

Total Waktu: 45 menit.

Jalur: Halte A -> Stasiun Kereta -> Universitas -> Bandara

## Learning Objectives

This project was developed to practice:

* Graph implementation
* Shortest path algorithms
* Priority Queue usage
* Object-Oriented Programming in C++
* Problem solving and optimization techniques

## Author

Zaidan

Information Technology Education Student

Universitas Negeri Surabaya (UNESA)
