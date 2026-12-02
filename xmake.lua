set_project("aoc22")
set_languages("c++20")
set_toolchains("clang")
add_rules("mode.debug", "mode.release")

target("aoc22")
    set_kind("binary")
    add_files("src/*.cpp")
    add_includedirs("include")
    set_warnings("allextra", "pedantic")
    -- inputs are opened by relative path, so run from the repo root
    set_rundir("$(projectdir)")
