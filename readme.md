# WasmEdge C Project – Execution Guide

This project explains how to compile and run C programs as WebAssembly (WASM) modules using **WASI SDK** and **WasmEdge** on Windows.

---

## **Prerequisites**

Install the following tools:

* **WASI SDK** – to compile C code to WASM.
* **WasmEdge Runtime** – to execute the WASM files.

---

## **Project Structure**

```
wasm_project/
│── edge_function.c
│── sandbox_demo.c
│── edge_function.wasm
│── sandbox_demo.wasm
│── README.md
```

---

## **1. Compile C Code to WASM**

Place your `.c` file inside the `wasm_project` directory.

### **Compile using this command:**

```powershell
& "C:\Users\omgho\Downloads\wasi-sdk-27.0-x86_64-windows\wasi-sdk-27.0-x86_64-windows\bin\clang.exe" `
  --sysroot "C:\Users\omgho\Downloads\wasi-sdk-27.0-x86_64-windows\wasi-sdk-27.0-x86_64-windows\share\wasi-sysroot" `
  -O3 --target=wasm32-wasi -o edge_function.wasm edge_function.c
```

This will generate:

```
edge_function.wasm
```

> Replace filenames according to your source file.

---

## **2. Run the Generated WASM File**

Run using WasmEdge:

```powershell
wasmedge edge_function.wasm 5
```

`5` is an example argument.

---

## **3. Sandbox Demo (File Access Example)**

### Compile:

```powershell
& "C:\Users\omgho\Downloads\wasi-sdk-27.0-x86_64-windows\wasi-sdk-27.0-x86_64-windows\bin\clang.exe" `
  --sysroot "C:\Users\omgho\Downloads\wasi-sdk-27.0-x86_64-windows\wasi-sdk-27.0-x86_64-windows\share\wasi-sysroot" `
  -O3 --target=wasm32-wasi -o sandbox_demo.wasm sandbox_demo.c
```

### Run *without* permission:

```powershell
wasmedge sandbox_demo.wasm
```

Expected:

```
Access denied or file not found!
```

### Run *with* directory permission:

```powershell
wasmedge --dir .:. sandbox_demo.wasm
```

Expected:

```
File content: This is a confidential file.
```

This demonstrates WASI sandbox file-access restrictions.

---

## **Summary of Commands**

| Task                      | Command                                             |
| ------------------------- | --------------------------------------------------- |
| Compile C → WASM          | `clang --target=wasm32-wasi -o output.wasm input.c` |
| Run WASM                  | `wasmedge output.wasm`                              |
| Run with directory access | `wasmedge --dir .:. output.wasm`                    |

---
