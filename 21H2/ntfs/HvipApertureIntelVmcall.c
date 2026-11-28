/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0036970
 * Callers:
 *     HviFillMemory @ 0x1C00675F4 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
