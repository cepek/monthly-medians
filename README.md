# Monthly medians

## Build

        cd monthly-medians
        cmake -S . -B Build
        cd Build
        make

### Testing

        # cd Build
        ctest
        cat Testing/Temporary/LastTest.log

## Run

### Display help

        ./medians

### Read input data and write results to standard output

        ./medians  ../tests/example.txt

## Example

### Input (tests/example.txt)

    VIII 107 106 105 105 106.4
         104 104.4
    IX   105.1 104.5 104 104.4 105.9 105.1
         104.4 103.8 105.8 104.8 103.7
         104.3
    X    103.2 103.8 103.8 104.1 102.5
         102.0 103.5

### Output (./medians ../tests/example.txt)

    VIII  105.00 : 107.0 106.0 105.0 105.0 106.4 104.0 104.4
    IX    104.45 : 105.1 104.5 104.0 104.4 105.9 105.1 104.4 103.8 105.8 104.8 103.7 104.3
    X     103.50 : 103.2 103.8 103.8 104.1 102.5 102.0 103.5
