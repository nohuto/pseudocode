/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0036980
 * Callers:
 *     HviFillMemory @ 0x1C00675F4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
