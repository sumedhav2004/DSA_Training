//pseudocode
/*
    for an array of size n

    from i = 2 to n.
    key = A[i]
    j = i-1

    while(j>0 && A[j]>key)
        A[j+1] = A[j]
        j = j -1
    
    A[j+1] = key
*/

function insertionSort(input: number[]){
    const n = input.length;

    for(let i=1; i<n; i++){
        let key = input[i]
        let j = i-1

        while(j>-1 && input[j]>key){
            input[j+1] = input[j]
            j = j-1
        }
        input[j+1] = key
    }

    return input
}