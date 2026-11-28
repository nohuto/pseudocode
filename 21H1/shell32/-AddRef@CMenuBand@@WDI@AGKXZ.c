/*
 * XREFs of ?AddRef@CMenuBand@@WDI@AGKXZ @ 0x699B4710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 56));
}
