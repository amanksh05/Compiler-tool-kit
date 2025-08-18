# 🧪 C++ Test Harness

A lightweight and efficient C++ test harness for automated program testing and verification. This tool streamlines the process of compiling, executing, and validating C++ solutions against expected outputs.

## ✨ Features

- **Automated Compilation**: Seamlessly compiles C++ source code using g++
- **Input/Output Testing**: Executes programs with custom input and validates output
- **Result Verification**: Compares actual output against expected results
- **Detailed Reporting**: Provides clear feedback on test case results
- **Simple Setup**: Minimal configuration required to get started

## 🚀 Quick Start

### Prerequisites
- G++ compiler installed on your system
- Basic knowledge of C++ programming

### Setup
1. Clone or download this repository
2. Ensure all required files are in the same directory
3. Make sure g++ is accessible from your command line

## 📋 Usage

Follow these simple steps to test your C++ program:

### 1. **Create Your Solution**
Write your C++ program in `solution.cpp`:
```cpp
#include <iostream>
using namespace std;

int main() {
    // Your solution code here
    // Read from stdin, write to stdout
    return 0;
}
```

### 2. **Prepare Test Data**
- **Input**: Create test input in `input.txt`
- **Expected Output**: Define expected results in `expected_output.txt`

### 3. **Run the Test Harness**
Execute the test harness:
```bash
g++ -o cptk cptk.cpp
./cptk
```

## 🔧 How It Works

The test harness follows a systematic approach:

```mermaid
graph LR
    A[📝 solution.cpp] --> B[🔨 Compile with g++]
    B --> C[⚡ Execute Program]
    D[📄 input.txt] --> C
    C --> E[📊 Capture Output]
    E --> F[📋 user_output.txt]
    F --> G[🔍 Compare Results]
    H[✅ expected_output.txt] --> G
    G --> I[📈 Generate Report]
```

### Detailed Process:
1. **Compilation**: Compiles `solution.cpp` using the g++ compiler
2. **Execution**: Runs the compiled program with input from `input.txt`
3. **Output Capture**: Stores program output in `user_output.txt`
4. **Verification**: Compares actual output with `expected_output.txt`
5. **Reporting**: Displays test results and any discrepancies

## 📁 File Structure

```
project/
├── 🔧 cptk.cpp              # Test harness program
├── 💻 solution.cpp          # Your C++ solution
├── 📥 input.txt             # Test input data
├── 📤 expected_output.txt   # Expected program output
└── 📄 user_output.txt       # Generated program output
```

### File Descriptions

| File | Purpose | Description |
|------|---------|-------------|
| `cptk.cpp` | **Test Harness** | Core testing framework that orchestrates the entire process |
| `solution.cpp` | **Your Solution** | C++ program containing your implementation |
| `input.txt` | **Test Input** | Input data that will be fed to your program via stdin |
| `expected_output.txt` | **Expected Results** | The correct output your program should produce |
| `user_output.txt` | **Actual Output** | Generated output from your program (auto-created) |

## ⚙️ Configuration

### Program Requirements
Your `solution.cpp` must:
- ✅ Contain a `main()` function
- ✅ Read input from **stdin** (standard input)
- ✅ Write output to **stdout** (standard output)
- ✅ Follow standard C++ conventions

### Example Solution Template
```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    // Read input
    string input;
    getline(cin, input);
    
    // Process input
    // Your logic here
    
    // Write output
    cout << "Result: " << input << endl;
    
    return 0;
}
```

## ⚠️ Important Notes

> **Security Consideration**: This harness uses the `system()` function to execute compiled programs. Be cautious when running untrusted code.

> **Compatibility**: Designed for Unix-like systems (Linux, macOS). Windows users may need to modify compilation commands.

> **Customization**: This is a basic framework that can be extended for specific testing requirements.

## 🛠️ Troubleshooting

### Common Issues

**Compilation Errors**
- Ensure g++ is installed and accessible
- Check for syntax errors in `solution.cpp`
- Verify all required headers are included

**Output Mismatch**
- Check for extra whitespace or newlines
- Ensure output format matches expectations exactly
- Verify input parsing logic

**Permission Issues**
- Ensure execute permissions on compiled binary
- Check file read/write permissions

## 🤝 Contributing

Feel free to submit issues, feature requests, or pull requests to improve this test harness. Contributions are welcome!

## 📄 License

This project is open source. Please check the repository for specific license information.

---

**Happy Coding!** 🎉 Use this harness to streamline your C++ development and testing workflow.
