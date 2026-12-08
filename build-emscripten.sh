#!/bin/sh

set --
while IFS= read -r source; do
  set -- "$@" "$source"
done <<EOF
$(find platform -type f \( -name '*.cc' -o -name '*.cpp' \) -print | LC_ALL=C sort)
EOF

patch -p0 -i emscripten/platform.patch

em++ -O2 -o validatekeymaps.js -std=c++23 "$@" \
  -isystem compat/native/include \
  -isystem platform/frameworks/native/libs/binder/include \
  -isystem compat/include \
  -isystem platform/bionic/libc/kernel/uapi \
  -isystem platform/external/fmtlib/include \
  -isystem platform/frameworks/native/include \
  -isystem platform/frameworks/native/libs/arect/include \
  -isystem platform/frameworks/native/libs/math/include \
  -isystem platform/frameworks/native/libs/ui/include \
  -isystem platform/libnativehelper/include_jni \
  -isystem platform/system/core/libcutils/include \
  -isystem platform/system/core/libutils/include \
  -isystem platform/system/core/libutils/binder/include \
  -isystem platform/system/libbase/include \
  -isystem platform/system/logging/liblog/include \
  -isystem emscripten/include \
  -sENVIRONMENT=web \
  -sINVOKE_RUN=0 \
  -sEXPORTED_RUNTIME_METHODS=callMain,FS

patch -p0 -i emscripten/platform.patch -R
