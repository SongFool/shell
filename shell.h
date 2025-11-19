#include "shell_config.h"


typedef struct {
    char name[SHELL_MAX_VAR_NAME];
    char value[SHELL_MAX_VAR_VAL];
} shell_var_t;

typedef struct{
    shell_var_t static_stack;
    shell_var_t dynamic_stack;
    uint32_t pc;
}shell_context_t;

typedef int (*shell_cmd_fn_t)(int argc, char **argv);
typedef struct {
    const char *name;
    shell_cmd_fn_t func;
    const char *help;
} shell_cmd_t;