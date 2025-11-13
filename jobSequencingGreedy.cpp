#include<bits/stdc++.h>
using namespace std;
struct Job {
    int id;        
    int deadline;  
    int profit;    
};

bool compare(const Job &a, const Job &b) {
    return a.profit > b.profit;
}

void jobSequencing(vector<Job> &jobs) {
    sort(jobs.begin(), jobs.end(), compare);

    int maxDeadline = 0;
    for (const auto &job : jobs)
        maxDeadline = max(maxDeadline, job.deadline);

    vector<int> slot(maxDeadline + 1, -1);

    int totalProfit = 0;
    int countJobs = 0;

    for (const auto &job : jobs) {
        for (int j = job.deadline; j > 0; j--) {
            if (slot[j] == -1) {
                slot[j] = job.id;
                totalProfit += job.profit;
                countJobs++;
                break;
            }
        }
    }

    cout << "Jobs scheduled: ";
    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i] != -1)
            cout << "J" << slot[i] << " ";
    }

    cout << "\nTotal jobs done: " << countJobs;
    cout << "\nTotal profit: " << totalProfit << endl;
}

int main() {
    vector<Job> jobs = {
        {1, 2, 100},
        {2, 1, 19},
        {3, 2, 27},
        {4, 1, 25},
        {5, 3, 15}
    };

    jobSequencing(jobs);

    return 0;
}
