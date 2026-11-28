/*
 * XREFs of ?Release@CQuickLinks@@W7AGKXZ @ 0x699B48E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CQuickLinks::Release(int a1)
{
  return CMenuBand::Release((CMenuBand *)(a1 - 8));
}
