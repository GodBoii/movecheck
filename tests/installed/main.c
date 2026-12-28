/* SPDX-License-Identifier: MIT */
#include <movecheck/movecheck.h>

int main(void)
{
    mc_move_config cfg;
    mc_move_config_default(&cfg);
    return !mc_version()[0] || mc_move_config_validate(&cfg) != 0;
}
