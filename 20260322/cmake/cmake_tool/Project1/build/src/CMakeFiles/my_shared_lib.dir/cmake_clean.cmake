file(REMOVE_RECURSE
  "libmy_shared_lib.pdb"
  "libmy_shared_lib.so"
)

# Per-language clean rules from dependency scanning.
foreach(lang CXX)
  include(CMakeFiles/my_shared_lib.dir/cmake_clean_${lang}.cmake OPTIONAL)
endforeach()
