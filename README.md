# NASM for EFI64-DOS and macOS

Place the NASM 3.02 source checkout in `upstream`. The tested revision is
`fbdc88565ccccfa0e8c69b21b1953d1eded02e89`. CMake uses Python, Make and
Perl to generate the upstream instruction, register and macro tables in a
private build directory. The host build uses NASM's bundled zlib. The guest build links the SDK's shared zlib.

Run from the workspace root with an installed EFI64-DOS SDK.

```sh
sdk="$PWD/build/rust-sdk"
cmake -S nasm -B build/nasm/host
cmake --build build/nasm/host -j4
cmake -S nasm -B build/nasm/guest \
    -DCMAKE_TOOLCHAIN_FILE="$sdk/lib/cmake/efi64dos/efi64dos-toolchain.cmake"
cmake --build build/nasm/guest -j4
cmake --install build/nasm/guest --prefix "$PWD/build/tools-stage"
```

The host assembler is `build/nasm/host/nasm`. The guest assembler runs
independently inside EFI64-DOS. Install `bin/NASM.EXE` and
`usr/share/NASM-LICENSE.txt` on the guest volume with `libz.dynll` and
`libcommands1.dynll` in `/usr/lib64`.

For a native EDOS application use Microsoft x64 calling conventions and
assemble a Win64 COFF object. The updated EDOS TinyCC linker accepts
NASM's untyped `main` label in the code section.

```sh
build/nasm/host/nasm -f win64 nasm/examples/hello.asm -o build/hello.obj
"$sdk/bin/edos-tcc" build/hello.obj -o build/hello.exe
```

In the guest, copy the example to a writable directory and run these commands.

```sh
nasm -f win64 hello.asm -o hello.obj
tcc hello.obj -o hello.exe
./hello.exe
```

Use `nasm -f bin flat.asm -o flat.bin` for raw machine code.
