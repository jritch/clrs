#include <stdio.h>
int main () {
    int ARR_LEN = 11;
    int arr[] = {4,3,1,2,5,8,7,9,10,6,0}; 
    
    // start at 1, not 0
    // because you are going through the list
    // and adding everything to the sorted subset at the start of the lsit
    // so we want the sorted subset to be 1 unit long (at the 0 index)
    // to start
    for(int j=1; j < ARR_LEN; j++) {
        int key = arr[j];
        int i = j - 1;
        // starting with the last element of the sorted subsection,
        // move it forward if it's bigger than the thing we're adding
        // and we're not at the start of the list
        while (i > -1 && arr[i] > key) {
            arr[i+1] = arr[i];
            i--;
        }

        // after the loop has run!!
        // then either you're at the front of the list
        // i.e. i + 1 = 0
        // and so everything has been moved forward, key is the smallest item in the list
        // and we put it at the very start

        // or... we found that what was at *i* is smaller than key
        
        // so we don't replace arr[i]
        // but we now that arr[i+1]... arr[j-1] has already been moved forward into
        // arr[i+2]... arr[j] 
        arr[i+1] = key;
    }

    for(int j=0; j < ARR_LEN; j++) 
    {
        printf("%d\n", arr[j]);
    }
}

// ok so here
// arr length = 3

//0     1     2
//5 ... 2 ... 4

// outer for loop is j
// j = 1
// key = arr[1] = 2

// inner loop

// i = j - 1 = 0
// i = 0 > -1
// AND
// (arr[i] = 5) > (key = 2)

// so do arr[i+1] = arr[i]
// so arr[1] = arr[0]
// arr[1] = 5

//0     1     2
//5 ... 5 ... 4

// next loop i = -1 so break

// BUT i = - 1 now!! 
// that's the key I didn't get..., the loop still advances the value of i even though the loop doesn't execute 

// the loop condition is
// put it in the place of the first element that is ****larger*** than it!!!
// which... we have already moved out of the way with the while loop
// the purpose of the while loop is a) when the condition fails to be true you know you are in the right place
// when the condition of the while loop is false you know you have moved everything out of the way (i.e. you have copied everything forward into the empty space created by no longer needing to store that element)

// so we do arr[0] = 2


//0     1     2
//2 ... 5 ... 4

// now do another iteration of outer for loop
// this is the same!!!

// j = 1
// i = 1
// we move arr[i=1] into arr[i+1=2] 
// because we're not at the start and 5 is bigger than 4


//0     1     2
//2 ... 5 ... 5


// j = 1
// i = 0

// we do not move arr[i=0] into arr[i+1=1] because 2 is *SMALLER* than 4


// then, outside the loop, we put key = 4 into the proper sorted position (i+1 = 1)

//0     1     2
//2 ... 4 ... 5


// ok so I understand the code

// an aside -- now that I ***read the caption on the figure***, that would have helped me figure this out without stepping through it

