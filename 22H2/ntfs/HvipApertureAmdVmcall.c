/*
 * XREFs of HvipApertureAmdVmcall @ 0x1C0034550
 * Callers:
 *     HviFillMemory @ 0x1C0065E44 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
