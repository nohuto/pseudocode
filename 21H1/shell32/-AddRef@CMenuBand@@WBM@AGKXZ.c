/*
 * XREFs of ?AddRef@CMenuBand@@WBM@AGKXZ @ 0x699B20E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 28));
}
