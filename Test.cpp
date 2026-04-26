#define CATCH_CONFIG_MAIN

#if defined(__has_include)
#if __has_include("catch.hpp")
#include "catch.hpp"
#elif __has_include("catch_amalgamated.hpp")
#include "catch_amalgamated.hpp"
#elif __has_include(<catch2/catch.hpp>)
#include <catch2/catch.hpp>
#elif __has_include(<catch2/catch_test_macros.hpp>)
#include <catch2/catch_test_macros.hpp>
#else

#include <vector>
#include <functional>
#include <iostream>
#include <cstdlib>

namespace test_engine {

    inline std::vector<std::function<void()>>& registry() {
        static std::vector<std::function<void()>> tests;
        return tests;
    }

    inline void add(std::function<void()> f) {
        registry().push_back(std::move(f));
    }

    inline void run_all() {
        int passed = 0;
        int failed = 0;

        for (auto& t : registry()) {
            try {
                t();
                std::cout << "PASS\n";
                passed++;
            }
            catch (...) {
                std::cout << "FAIL\n";
                failed++;
            }
        }

        std::cout << "\nPassed: " << passed << "\nFailed: " << failed << std::endl;
    }
}

#define PASTE(a,b) a##b
#define PASTE2(a,b) PASTE(a,b)
#define UNIQUE(base) PASTE2(base, __LINE__)

#define TEST_CASE(name) \
    static void UNIQUE(_test_)(); \
    static int UNIQUE(_reg_) = (test_engine::add(UNIQUE(_test_)), 0); \
    static void UNIQUE(_test_)()

#define REQUIRE(expr) \
    do { \
        if (!(expr)) { \
            std::cerr << "FAILED: " << #expr << " (" << __LINE__ << ")\n"; \
            throw std::runtime_error("fail"); \
        } \
    } while (0)

#endif
#endif

#include "LinkedList.h"