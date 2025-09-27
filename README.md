# 🔄 Optimized Sorting Algorithm

An advanced C implementation of an optimized sorting algorithm using stacks with constraint-based operations. Features intelligent move minimization, efficient data structures, and algorithmic optimization techniques for competitive sorting challenges.

## ✨ Features

- **Advanced Sorting Algorithm**: Efficient sorting using two stacks with specific operations
- **Move Optimization**: Minimizes the number of operations required for sorting
- **Multiple Algorithms**: Binary sorting, chunk-based sorting, and hybrid approaches
- **Efficient Data Structures**: Doubly-linked lists with optimized operations
- **Performance Focused**: Optimized for minimal instruction count
- **Constraint-Based**: Works within strict operation limitations

## 🚀 Quick Start

### Prerequisites
- GCC compiler
- Make build system

### Installation
```bash
git clone <your-repo-url>
cd optimized-sorting-algorithm
make
```

### Usage
```bash
# Sort integers using the algorithm
./push_swap 3 1 4 1 5 9 2 6

# Generate operations without displaying them
./push_swap 3 1 4 1 5 9 2 6 > operations.txt

# Test with different sizes
./push_swap $(shuf -i 1-100 -n 100)
```

## 🧠 Algorithm Overview

### Problem Statement
Sort a stack of integers using only these operations:
- **sa, sb**: Swap first two elements of stack a/b
- **ss**: Swap first two elements of both stacks
- **pa, pb**: Push first element from stack a/b to stack b/a
- **ra, rb**: Rotate stack a/b up (first becomes last)
- **rr**: Rotate both stacks up
- **rra, rrb**: Rotate stack a/b down (last becomes first)
- **rrr**: Rotate both stacks down

### Algorithm Strategies

#### **Binary Sorting**
- Uses bit manipulation for efficient sorting
- Separates positive and negative numbers
- Optimized for specific number patterns

#### **Chunk-Based Sorting**
- Divides numbers into optimal chunks
- Sorts chunks independently
- Merges sorted chunks efficiently

#### **Hybrid Approach**
- Combines multiple strategies
- Adapts based on input size and characteristics
- Achieves optimal performance across different cases

## 🏗️ Technical Implementation

### Data Structures
```c
typedef struct cell_t {
    int data;
    struct cell_t *next;
    struct cell_t *prev;
    struct cell_t *end;
} List, Cell;
```

### Core Operations
- **Stack Management**: Push, pop, rotate operations
- **List Manipulation**: Efficient insertion and deletion
- **Memory Management**: Optimized allocation and cleanup
- **Move Calculation**: Strategic operation planning

### Performance Optimizations
- **Move Minimization**: Reduces total operation count
- **Memory Efficiency**: Minimal memory footprint
- **Algorithm Selection**: Chooses best strategy per input
- **Early Termination**: Stops when optimal solution found

## 📊 Algorithm Complexity

### Time Complexity
- **Best Case**: O(n) - Already sorted
- **Average Case**: O(n log n) - Random input
- **Worst Case**: O(n²) - Reverse sorted

### Space Complexity
- **Stack Space**: O(n) - Input size
- **Additional Memory**: O(1) - Constant space operations

### Performance Metrics
- **Small Arrays** (≤ 5): ≤ 12 operations
- **Medium Arrays** (≤ 100): ≤ 700 operations
- **Large Arrays** (≤ 500): ≤ 5500 operations

## 🎯 Use Cases

### Competitive Programming
- **Algorithm Competitions**: Efficient sorting solutions
- **Optimization Challenges**: Minimal instruction count
- **Performance Testing**: Algorithm efficiency comparison

### Educational Applications
- **Algorithm Study**: Advanced sorting techniques
- **Data Structures**: Linked list implementation
- **Optimization**: Performance improvement techniques

### Real-World Applications
- **Embedded Systems**: Memory-constrained sorting
- **Performance-Critical**: Minimal operation count
- **Resource Optimization**: Efficient algorithm design

## 🛠️ Build System

### Compilation
```bash
make          # Build the project
make clean    # Clean build artifacts
make re       # Clean and rebuild
```

### Build Output
- **push_swap**: Main sorting executable
- **Object Files**: Compiled source modules
- **Library Files**: Utility functions

## 🧪 Testing

### Test Cases
```bash
# Small test case
./push_swap 3 1 4 1 5

# Medium test case
./push_swap $(shuf -i 1-100 -n 100)

# Large test case
./push_swap $(shuf -i 1-500 -n 500)
```

### Performance Validation
- **Operation Count**: Validates minimal operations
- **Correctness**: Ensures proper sorting
- **Edge Cases**: Handles special inputs
- **Memory Usage**: Monitors resource consumption

## 📈 Algorithm Strategies

| Strategy | Best For | Operations | Complexity |
|----------|----------|------------|------------|
| **Binary Sort** | Small arrays | ≤ 12 | O(n log n) |
| **Chunk Sort** | Medium arrays | ≤ 700 | O(n log n) |
| **Hybrid** | Large arrays | ≤ 5500 | O(n log n) |

## 🔧 Advanced Features

### Optimization Techniques
- **Move Prediction**: Anticipates future operations
- **Pattern Recognition**: Identifies optimal sequences
- **Adaptive Strategy**: Adjusts based on input characteristics
- **Cache Efficiency**: Optimizes memory access patterns

### Error Handling
- **Input Validation**: Checks for valid integers
- **Duplicate Detection**: Handles repeated values
- **Range Checking**: Validates integer bounds
- **Memory Safety**: Prevents buffer overflows

---

**Built with ❤️ using C and advanced algorithmic optimization techniques**
