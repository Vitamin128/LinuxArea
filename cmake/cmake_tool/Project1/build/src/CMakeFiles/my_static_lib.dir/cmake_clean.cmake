file(REMOVE_RECURSE
  "libmy_static_lib.a"
  "libmy_static_lib.pdb"
)

# Per-language clean rules from dependency scanning.
foreach(lang CXX)
  include(CMakeFiles/my_static_lib.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
