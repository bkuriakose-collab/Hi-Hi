#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

TEST_CASE( "returns 0 assuming string are the same") {
    REQUIRE(strcmp_case_insensitive("", "") == 0);
    REQUIRE(strcmp_case_insensitive("a", "a") == 0);
    REQUIRE(strcmp_case_insensitive("a", "b") == 1);
    REQUIRE(strcmp_case_insensitive("b", "a") == -1);
    REQUIRE(strcmp_case_insensitive("a", "A") == 0);

}
