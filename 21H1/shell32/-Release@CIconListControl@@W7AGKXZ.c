/*
 * XREFs of ?Release@CIconListControl@@W7AGKXZ @ 0x699ACB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CIconListControl::Release(int a1)
{
  return CHyperlinkPropertyControl::Release((CHyperlinkPropertyControl *)(a1 - 8));
}
