/**
 * Copyright 2024, The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

// Standalone C++ definitions from frameworks/native/libs/input/android/os/MotionEventFlag.aidl.
#pragma once

#include <android/os/IInputConstants.h>
#include <cstdint>

namespace android::os {

enum class MotionEventFlag : int32_t {
    WINDOW_IS_OBSCURED = 0x1,
    WINDOW_IS_PARTIALLY_OBSCURED = 0x2,
    HOVER_EXIT_PENDING = 0x4,
    IS_GENERATED_GESTURE = 0x8,
    CANCELED = IInputConstants::INPUT_EVENT_FLAG_CANCELED,
    NO_FOCUS_CHANGE = 0x40,
    PRIVATE_FLAG_SUPPORTS_ORIENTATION = 0x80,
    PRIVATE_FLAG_SUPPORTS_DIRECTIONAL_ORIENTATION = 0x100,
    IS_ACCESSIBILITY_EVENT = IInputConstants::INPUT_EVENT_FLAG_IS_ACCESSIBILITY_EVENT,
    INJECTED_FROM_ACCESSIBILITY_TOOL = IInputConstants::INPUT_EVENT_FLAG_INJECTED_FROM_ACCESSIBILITY_TOOL,
    TAINTED = IInputConstants::INPUT_EVENT_FLAG_TAINTED,
    TARGET_ACCESSIBILITY_FOCUS = 0x40000000,
};

} // namespace android::os
