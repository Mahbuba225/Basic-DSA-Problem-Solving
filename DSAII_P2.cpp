#include <bits/stdc++.h>
using namespace std;

void merge(int A[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = A[left + i];

    for (int j = 0; j < n2; j++)
        R[j] = A[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j])
            A[k++] = L[i++];
        else
            A[k++] = R[j++];
    }

    while (i < n1)
        A[k++] = L[i++];

    while (j < n2)
        A[k++] = R[j++];
}

void mergeSort(int A[], int left, int right) {
    if (left >= right) return;

    int mid = (left + right) / 2;

    mergeSort(A, left, mid);
    mergeSort(A, mid + 1, right);
    merge(A, left, mid, right);
}

int main() {
    int n, m, k;
    cin >> n >> m >> k;

    int a[n], b[m];

    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < m; i++)
        cin >> b[i];

    mergeSort(a, 0, n - 1);
    mergeSort(b, 0, m - 1);

    int i = 0, j = 0;
    int count = 0;

    while (i < n && j < m) {
        if (b[j] >= a[i] - k && b[j] <= a[i] + k) {
            count++;
            i++;
            j++;
        }
        else if (b[j] < a[i] - k) {
            j++;
        }
        else {
            i++;
        }
    }

    cout << count << endl;

    return 0;
}
