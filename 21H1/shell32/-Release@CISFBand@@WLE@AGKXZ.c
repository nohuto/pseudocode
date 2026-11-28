/*
 * XREFs of ?Release@CISFBand@@WLE@AGKXZ @ 0x699B49B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CISFBand::Release(int a1)
{
  return CMenuBand::Release((CMenuBand *)(a1 - 180));
}
