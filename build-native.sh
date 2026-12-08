#!/bin/sh

case "$(uname -s)" in
  Linux) set -- -D_POSIX_C_SOURCE=200809L ;;
  *) set -- ;;
esac

while IFS= read -r source; do
  set -- "$@" "$source"
done <<EOF
$(find platform -type f \( -name '*.cc' -o -name '*.cpp' \) -print | LC_ALL=C sort)
EOF

clang++ -O2 -o validatekeymaps -std=c++17 "$@" \
  -isystem platform/external/fmtlib/include \
  -isystem platform/frameworks/native/include \
  -isystem platform/frameworks/native/libs/gui/include \
  -isystem platform/frameworks/native/libs/math/include \
  -isystem platform/frameworks/native/libs/ui/include \
  -isystem platform/libnativehelper/include_jni \
  -isystem platform/system/core/libcutils/include \
  -isystem platform/system/core/libsystem/include \
  -isystem platform/system/core/libutils/include \
  -isystem platform/system/libbase/include \
  -isystem platform/system/logging/liblog/include
