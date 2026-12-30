#include <string.h>
#define NOB_IMPLEMENTATION
#include <nob.h>

#if defined(_MSC_VER) && !defined(__clang__)
#define CPPCOMP "cl"
#else
#define CPPCOMP "clang++"
#endif /* ifndef __MSVC_VER */
#define SRCFILES "src/main.cpp"
#define CPP_VER "-std=c++20"
int main(int argc, char **argv) {
  GO_REBUILD_URSELF(argc, argv);
  Cmd cmd = {0};
  mkdir_if_not_exists("build/");
  nob_cmd_append(&cmd, CPPCOMP);
  nob_cc_flags(&cmd);
  nob_cc_inputs(&cmd, SRCFILES);
  nob_cmd_append(&cmd, "-Iinclude", CPP_VER);
  nob_cc_output(&cmd, "build/main");

  nob_cmd_append(&cmd, "-fsanitize=address,undefined", "-g");
  if (!nob_cmd_run(&cmd))
    fprintf(stderr, "The command could not run");

}
