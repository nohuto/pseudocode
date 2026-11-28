/*
 * XREFs of ?AddRef@CHyperlinkPropertyControl@@WM@AGKXZ @ 0x699A8600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CHyperlinkPropertyControl::AddRef(int a1)
{
  return CIconListControl::AddRef((CIconListControl *)(a1 - 12));
}
