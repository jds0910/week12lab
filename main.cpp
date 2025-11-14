#include <iostream>
#include <iomanip>
using namespace std;

int findMax(int *arr, int size) {
   int max = *arr;
   for (int i = 1; i<size; i++) {
      if (*(arr + i) > max) {
         max = *(arr + i);
      }
   }
   return max;
}

float calculateAverage(int *arr, int size) {
   float sum = 0;
   for (int i = 0; i < size; i++) {
      sum += *(arr + i);
   }
   return sum / size;
}
//problem 1
// int main() {
//    int heights[] = {150, 165, 172, 160, 180};
//    int size = sizeof(heights) / sizeof(heights[0]);
//    int max = findMax(heights, size);
//    cout << max << endl;
//
// }

//problem 2
// int main() {
//    int a, b;
//    cin >> a >> b;
//    int *aptr = &a;
//    int *bptr = &b;
//    cout << *aptr << " " << *bptr << endl;
// }
//problem 3
// int main() {
//    int n, k;
//    cin >> n;
//
//    int max;
//    int *kptr = &max;
//    cin >> max;
//    n--;
//    while (n > 0) {
//       cin >> k;
//       if (k > *kptr) {
//          *kptr = k;
//       }
//       n--;
//    }
//    cout << *kptr;
// }

//problem 4
// #define val 33.3;
// #define number 50;
//
// int a;
// int& fun(){
//    return a;
// }
// int foo(){
//    return a;
// }
//
// int main() {
//    int n1=9,n2=11, *ptr_1= nullptr, *ptr_2= nullptr, k=0;
//    double t;
//
//    // *ptr_1=&n1;
//    ptr_1=&n2;
//    // *ptr_2=&n2;
//    ptr_2=&n1;
//    t=val;
//    k=val;
//    // foo()=number;
//    fun()=number;
//
//    cout << a << " "<< *ptr_1 + *ptr_2 - 8 << " "<< t - 1 << " "<< k - 25 << endl;
// }

//problem 5
// int main() {
//    int arr[10];
//    int *ptrA = arr;
//
//
//    srand(42);
//    for (int i = 0; i < 10; i++) {
//       *(ptrA + i) = rand() % 100;
//    }
//    for (int i = 0; i < 10; i++) {
//       cout << *(ptrA + i) << "\t" << (ptrA + i) << endl;
//    }
//
// }

//problem 6

// int main() {
//    int secretmessage = 42;
//    int *ptr = &secretmessage;
//    cout << *ptr << endl;
//
// }

//problem 7

// int main() {
//    int scores[] = {88, 76, 90, 85, 92};
//    int size = sizeof(scores) / sizeof(scores[0]);
//    float average = calculateAverage(scores, size);
//    cout << fixed << setprecision(2);
//    cout << "Average Score: " << average << endl;
//
// }

//problem 8

// int main() {
//    int treasures[] = {10, 20, 30, 40, 50};
//    int *ptr = treasures;
//
//    ptr = ptr + 4;
//    cout << *ptr << endl;
//
// }

//problem 9

// int main() {
//    int score = 75;
//    int * scoreptr = &score;
//    *scoreptr = *scoreptr+10;
//    cout << score << endl;
// }

//problem 10
int main() {
   int arr[] = {10, 20, 30, 40, 50};
   int n = sizeof(arr)/sizeof(arr[0]);

   for(int* startptr = arr, *endptr = arr + n - 1; startptr < endptr; startptr++, endptr--) {
      *startptr = *startptr + *endptr;
      *endptr = *startptr - *endptr;
      *startptr = *startptr - *endptr;
   }

   for(int i = 0; i < n; i++)
      cout << arr[i] << " ";
   cout << endl;
   return 0;
}

