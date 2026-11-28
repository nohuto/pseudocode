/*
 * XREFs of ?AddRef@CMenuBand@@WDM@AGKXZ @ 0x699B4720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 60));
}
