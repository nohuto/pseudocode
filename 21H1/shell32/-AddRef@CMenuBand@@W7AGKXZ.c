/*
 * XREFs of ?AddRef@CMenuBand@@W7AGKXZ @ 0x699B20A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::AddRef(int a1)
{
  return CQuickLinks::AddRef((CQuickLinks *)(a1 - 8));
}
