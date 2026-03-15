#include <iostream>
using namespace std;

struct Job {
    int jobID;
    int executionTime;
    int priority;
};

void heapify(Job arr[], int n, int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && arr[left].priority > arr[largest].priority)
        largest = left;

    if(right < n && arr[right].priority > arr[largest].priority)
        largest = right;

    if(largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(Job arr[], int n) {
    for(int i = n/2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for(int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

void display(Job arr[], int n) {
    cout << "\nJobs sorted by Priority:\n";
    for(int i = n-1; i >= 0; i--) {
        cout << "JobID: " << arr[i].jobID
             << " ExecutionTime: " << arr[i].executionTime
             << " Priority: " << arr[i].priority << endl;
    }
}

int main() {
    int n;
    cout << "Enter number of jobs: ";
    cin >> n;

    Job jobs[n];

    for(int i = 0; i < n; i++) {
        cout << "Enter JobID ExecutionTime Priority: ";
        cin >> jobs[i].jobID >> jobs[i].executionTime >> jobs[i].priority;
    }

    heapSort(jobs, n);

    display(jobs, n);

    return 0;
}
