# CPP Module 07 - Templates

42 School C++ Module 07 exercises covering function templates, class templates, and template implementation patterns.

## Exercises

### ex00: Function Templates (`swap`, `min`, `max`)
- Generic function templates for swapping, finding minimum and maximum
- Works with any comparable type (int, float, string, etc.)
- Returns const references to avoid unnecessary copies

### ex01: `iter` Function Template
- Template function that applies a callable to each element of an array
- Signature: `void iter(T* arr, size_t len, void (*f)(T&))`
- Demonstrates function pointers with templates

### ex02: `Array<T>` Template Class
- Generic dynamic array class with bounds checking
- Orthodox Canonical Form (default ctor, copy ctor, assignment operator, destructor)
- Deep copy semantics
- `operator[]` throws `std::exception` on out-of-bounds access
- Template implementation split between `.hpp` and `.tpp`

## Building

```bash
# Each exercise has its own Makefile
cd ex00 && make
cd ex01 && make
cd ex02 && make
```

## Compilation Flags

All exercises compile with 42 standard flags:
```
-Wall -Wextra -Werror -std=c++98
```

## Testing

```bash
./ex00/ex00    # Test swap, min, max
./ex01/iter    # Test iter with different types
./ex02/array   # Test Array class (from provided main.cpp)
```