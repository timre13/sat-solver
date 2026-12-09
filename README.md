# SAT Solver

## Preprocessing
- [x] Read input
     - [ ] From GUI (gtkmm)
     - [x] From file
     - [x] From command line argument
- [x] Clean up input
- [x] Parse formula
- [x] Replace equivalence and implication
- [x] Apply negations (De Morgan)
- [x] Apply distributivity
- [x] Convert formula to CNF
- [ ] Convert to sets
- [ ] Simplify formula
    - [ ] Remove clauses that are always true

## Solving
### Recursive
- [ ] Choose an `l` literal
- [ ] Set value
- [ ] Remove `l` from clauses where it is 0
- [ ] Remove clauses where `l` is 1
- [ ] Repeat for each literal
- [ ] The formula is satisfiable if it becomes empty

### DPLL
- [ ] Implement a standard DPLL algorithm

## Displaying
- [ ] Display each version of the formula
- [ ] Show a table with literal values
- [ ] Allow exporting to csv

## Optimization
- [ ] Multithreading
- [ ] Cache results
- [ ] Unit propagation
- [ ] Pure literal elimination
