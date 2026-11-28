/*
 * XREFs of ?Release@CWaitForNavigateComplete@@W3AGKXZ @ 0x699AA520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CWaitForNavigateComplete::Release(int a1)
{
  return CMVPRichEditOleCallback::AddRef((CMVPRichEditOleCallback *)(a1 - 4));
}
