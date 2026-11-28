/*
 * XREFs of ?AddRef@CMenuBand@@WEI@AGKXZ @ 0x699B4F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 72));
}
