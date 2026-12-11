#pragma once

// Portable replacement for the non-standard M_PI macro (which needs
// _USE_MATH_DEFINES on MSVC and is hidden by strict -std modes on GCC/Clang).
constexpr double PI = 3.14159265358979323846;
