/*
 * XREFs of ?Release@CViewGroup@@W3AGKXZ @ 0x699B2040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CViewGroup::Release(int a1)
{
  return CViewGroup::Release((CViewGroup *)(a1 - 4));
}
