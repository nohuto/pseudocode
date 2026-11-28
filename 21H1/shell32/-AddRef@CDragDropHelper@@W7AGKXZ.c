/*
 * XREFs of ?AddRef@CDragDropHelper@@W7AGKXZ @ 0x699AA530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDragDropHelper::AddRef(int a1)
{
  return CMVPRichEditOleCallback::AddRef((CMVPRichEditOleCallback *)(a1 - 8));
}
