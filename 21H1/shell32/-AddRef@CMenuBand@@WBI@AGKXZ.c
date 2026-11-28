/*
 * XREFs of ?AddRef@CMenuBand@@WBI@AGKXZ @ 0x699B20D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 24));
}
