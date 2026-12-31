#include "NL/nlDebug.h"

#include "types.h"

#include <revolution/os/OSError_fwd.h>

// Keep the original stop, encoding the calling instruction in Dolphin's address.
// An unmapped 0x40xxxxxx address corresponds to code at 0x80xxxxxx.
extern "C" void ReportBreakV30(u32 lr)
{
    u32 caller = lr - 4;
    OSReport("[V30] nlBreak caller=%08x LR=%08x\n", caller, lr);
    *(volatile u32*)(0x40000000u | (caller & 0x00ffffffu)) = caller;
}

asm void nlBreak()
{
    nofralloc
    mflr r3
    b ReportBreakV30
}
