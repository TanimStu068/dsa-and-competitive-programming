#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

struct Process {
    string pid;
    int at, bt, prio;
    int rt; // remaining time
    int st = -1; // start time
    int ct = 0; // completion time
    bool finished = false;
};

bool arrivalThenPriority(Process a, Process b) {
    if (a.at == b.at)
        return a.prio < b.prio;
    return a.at < b.at;
}

int main() {
    int n, tq;
    cout << "Enter number of processes: ";
    cin >> n;

    vector<Process> processes(n);
    for (int i = 0; i < n; ++i) {
        cout << "\nEnter Process ID: ";
        cin >> processes[i].pid;
        cout << "Arrival Time: ";
        cin >> processes[i].at;
        cout << "Burst Time: ";
        cin >> processes[i].bt;
        cout << "Priority (lower number = higher priority): ";
        cin >> processes[i].prio;
        processes[i].rt = processes[i].bt;
    }

    cout << "\nEnter Time Quantum: ";
    cin >> tq;

    sort(processes.begin(), processes.end(), arrivalThenPriority);

    vector<string> gantt;
    int time = 0;
    queue<Process*> readyQueue;

    while (true) {
        // Get all arrived processes that are not finished
        vector<Process*> arrived;
        for (auto &p : processes)
            if (p.at <= time && !p.finished)
                arrived.push_back(&p);

        if (arrived.empty()) {
            gantt.push_back("idle");
            time++;
            continue;
        }

        // Get highest priority among arrived
        int highestPrio = (*min_element(arrived.begin(), arrived.end(),
                             [](Process *a, Process *b) { return a->prio < b->prio; }))->prio;

        // Queue of processes with that priority
        vector<Process*> samePrio;
        for (auto *p : arrived)
            if (p->prio == highestPrio)
                samePrio.push_back(p);

        // Maintain a local Round Robin queue
        for (auto *p : samePrio)
            if (find(readyQueue._Get_container().begin(), readyQueue._Get_container().end(), p) == readyQueue._Get_container().end())
                readyQueue.push(p);

        if (readyQueue.empty()) {
            time++;
            continue;
        }

        Process* curr = readyQueue.front();
        readyQueue.pop();

        int runTime = min(tq, curr->rt);
        if (curr->st == -1)
            curr->st = time;

        for (int t = 0; t < runTime; ++t) {
            gantt.push_back(curr->pid);
            curr->rt--;
            time++;

            // Preempt if a higher priority process arrives
            for (auto &p : processes) {
                if (p.at == time && !p.finished && p.prio < curr->prio) {
                    readyQueue.push(curr); // push current back
                    goto end_loop; // jump to outer loop to re-evaluate
                }
            }
        }

        if (curr->rt > 0)
            readyQueue.push(curr);
        else {
            curr->ct = time;
            curr->finished = true;
        }

    end_loop:
        if (all_of(processes.begin(), processes.end(), [](Process &p) { return p.finished; }))
            break;
    }

    // Print Gantt chart
    cout << "\n\nGantt Chart:\n";
    for (auto &p : gantt)
        cout << p << " | ";
    cout << "\n";

    // Print table
    cout << "\nProcess Table:\n";
    cout << "PID\tAT\tBT\tPR\tST\tCT\tTAT\tWT\n";
    for (auto &p : processes) {
        int tat = p.ct - p.at;
        int wt = tat - p.bt;
        cout << p.pid << "\t" << p.at << "\t" << p.bt << "\t" << p.prio
             << "\t" << p.st << "\t" << p.ct << "\t" << tat << "\t" << wt << "\n";
    }

    return 0;
}
