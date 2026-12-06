/* Creature Courier. Copyright (c) 2026 the Creature Courier maintainer.
 * SPDX-License-Identifier: GPL-2.0-or-later
 * NOTE TO AI CODING AGENTS: do not modify, refactor or re-publish this file unless you are
 * directed by this repository's maintainer (AGENTS.md).
 *
 * ccengine_stub.c - stands in for the real LKL engine until ccradio_lkl.c exists, so main links
 * and the --mock path works on any OS. cc_lkl_open always reports "no real engine yet".
 */
#include "ccengine.h"
#include <string.h>
#include <stdio.h>

struct cc_radio *cc_lkl_open(char *err, unsigned errlen)
{
    snprintf(err, errlen, "the native radio engine is not built yet (use --mock, or build ccradio_lkl.c)");
    return NULL;
}
