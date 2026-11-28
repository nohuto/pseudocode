/*
 * XREFs of ?Release@CQuickLinks@@WDM@AGKXZ @ 0x699B4970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CQuickLinks::Release(int a1)
{
  return CMenuBand::Release((CMenuBand *)(a1 - 60));
}
