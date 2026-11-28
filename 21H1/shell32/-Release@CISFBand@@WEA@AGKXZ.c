/*
 * XREFs of ?Release@CISFBand@@WEA@AGKXZ @ 0x699B4980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CISFBand::Release(int a1)
{
  return CMenuBand::Release((CMenuBand *)(a1 - 64));
}
