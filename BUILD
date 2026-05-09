load("@rules_cc//cc:defs.bzl", "cc_binary", "cc_library", "cc_test")

# Common compiler flags for the project
DEFAULT_COPTS = ["-std=c++17", "-Wall"]

cc_library(
    name = "log_lib",
    srcs = ["log.cpp"],
    hdrs = ["log.h"],
    copts = DEFAULT_COPTS,
    visibility = ["//visibility:public"],
)

cc_library(
    name = "math_lib",
    srcs = ["math.cpp"],
    deps = [":log_lib"],
    copts = DEFAULT_COPTS,
)

cc_library(
    name = "util_lib",
    srcs = ["util.cpp"],
    hdrs = ["util.h"],
    deps = [":log_lib"],
    copts = DEFAULT_COPTS,
    visibility = ["//visibility:public"],
)

cc_binary(
    name = "app",
    srcs = ["main.cpp"],
    deps = [
        ":log_lib",
        ":math_lib",
        ":util_lib",
    ],
    copts = DEFAULT_COPTS,
)

cc_test(
    name = "util_test",
    srcs = ["util_test.cpp"],
    deps = [
        ":util_lib",
        "@googletest//:gtest",
    ],
    copts = DEFAULT_COPTS,
)
