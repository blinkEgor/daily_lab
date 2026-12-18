#!/bin/bash

shopt -s globstar

target="build/target_$(date +%H-%M-%S)"
compile_flags=(-std=c++23 -Werror=return-type -I. -ffunction-sections -fdata-sections -Wl,--gc-sections)
error_log="/tmp/gpp_errors/$(date +%H-%M-%S).gcclog"
mkdir -p "/tmp/gpp_errors"

is_debug=false
for arg in "$@"; do
    if [[ "$arg" == "debug" ]]; then
        is_debug=true
        break
    fi
done

if $is_debug; then
    compile_flags+=(-g -O0)
fi

mkdir -p build
g++ "${compile_flags[@]}" **/*.cpp -o "$target" 2> "$error_log"
compilation_status=$?

if [[ $compilation_status -ne 0 ]]; then
    nvim -c "set filetype=gcclog" "$error_log"
    clear
    exit 1
fi

echo "Build success"
chmod +x "$target"

if [[ "$*" == *"run"* ]]; then
    if $is_debug; then
        echo "Starting GDB..."
        gdb -ex "layout src" -ex "run" "./$target"
    else
        "./$target"
    fi
fi

