/**
 * Copyright (c) 2020, The Android Open Source Project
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

// Standalone C++ definitions from frameworks/native/libs/input/android/os/IInputConstants.aidl.
#pragma once

#include <cstdint>

namespace android::os {

struct IInputConstants {
    static constexpr int32_t UNMULTIPLIED_DEFAULT_DISPATCHING_TIMEOUT_MILLIS = 5000;
    static constexpr int32_t UNMULTIPLIED_DEFAULT_PRE_ANR_TIMEOUT_WINDOW_MILLIS = 2000;
    static constexpr int32_t INVALID_BATTERY_CAPACITY = -1;
    static constexpr int32_t INVALID_INPUT_EVENT_ID = 0;
    static constexpr int32_t INVALID_INPUT_DEVICE_ID = -2;
    static constexpr int32_t POLICY_FLAG_INJECTED_FROM_ACCESSIBILITY = 0x20000;
    static constexpr int32_t POLICY_FLAG_KEY_GESTURE_TRIGGERED = 0x40000;
    static constexpr int32_t POLICY_FLAG_INJECTED_FROM_ACCESSIBILITY_TOOL = 0x80000;
    static constexpr int32_t INPUT_EVENT_FLAG_CANCELED = 0x20;
    static constexpr int32_t INPUT_EVENT_FLAG_IS_ACCESSIBILITY_EVENT = 0x800;
    static constexpr int32_t INPUT_EVENT_FLAG_INJECTED_FROM_ACCESSIBILITY_TOOL = 0x1000;
    static constexpr int32_t INPUT_EVENT_FLAG_TAINTED = -2147483647 - 1;
    static constexpr int32_t DEFAULT_MOUSE_WHEEL_ACCELERATION = 4;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_DEFAULT = -1;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_IMPULSE = 0;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_LSQ1 = 1;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_LSQ2 = 2;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_LSQ3 = 3;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_WLSQ2_DELTA = 4;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_WLSQ2_CENTRAL = 5;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_WLSQ2_RECENT = 6;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_INT1 = 7;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_INT2 = 8;
    static constexpr int32_t VELOCITY_TRACKER_STRATEGY_LEGACY = 9;
    static constexpr int32_t DEVICE_CLASS_KEYBOARD = 0x00000001;
    static constexpr int32_t DEVICE_CLASS_ALPHAKEY = 0x00000002;
    static constexpr int32_t DEVICE_CLASS_TOUCH = 0x00000004;
    static constexpr int32_t DEVICE_CLASS_CURSOR = 0x00000008;
    static constexpr int32_t DEVICE_CLASS_TOUCH_MT = 0x00000010;
    static constexpr int32_t DEVICE_CLASS_DPAD = 0x00000020;
    static constexpr int32_t DEVICE_CLASS_GAMEPAD = 0x00000040;
    static constexpr int32_t DEVICE_CLASS_SWITCH = 0x00000080;
    static constexpr int32_t DEVICE_CLASS_JOYSTICK = 0x00000100;
    static constexpr int32_t DEVICE_CLASS_VIBRATOR = 0x00000200;
    static constexpr int32_t DEVICE_CLASS_MIC = 0x00000400;
    static constexpr int32_t DEVICE_CLASS_EXTERNAL_STYLUS = 0x00000800;
    static constexpr int32_t DEVICE_CLASS_ROTARY_ENCODER = 0x00001000;
    static constexpr int32_t DEVICE_CLASS_SENSOR = 0x00002000;
    static constexpr int32_t DEVICE_CLASS_BATTERY = 0x00004000;
    static constexpr int32_t DEVICE_CLASS_LIGHT = 0x00008000;
    static constexpr int32_t DEVICE_CLASS_TOUCHPAD = 0x00010000;
    static constexpr int32_t DEVICE_CLASS_VIRTUAL = 0x20000000;
    static constexpr int32_t DEVICE_CLASS_EXTERNAL = 0x40000000;
};

} // namespace android::os
