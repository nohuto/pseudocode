/*
 * XREFs of HvipApertureIntelVmcall @ 0x1C0034540
 * Callers:
 *     HviFillMemory @ 0x1C0065E44 (HviFillMemory.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
