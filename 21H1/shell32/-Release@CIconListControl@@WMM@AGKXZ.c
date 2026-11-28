/*
 * XREFs of ?Release@CIconListControl@@WMM@AGKXZ @ 0x699ACBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CIconListControl::Release(int a1)
{
  return CHyperlinkPropertyControl::Release((CHyperlinkPropertyControl *)(a1 - 204));
}
