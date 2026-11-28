/*
 * XREFs of ?Release@CBaseBar@@W7AGKXZ @ 0x699B5170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CBaseBar::Release(int a1)
{
  return CBaseBar::Release((CBaseBar *)(a1 - 8));
}
