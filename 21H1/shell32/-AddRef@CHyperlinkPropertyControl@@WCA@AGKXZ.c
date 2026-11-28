/*
 * XREFs of ?AddRef@CHyperlinkPropertyControl@@WCA@AGKXZ @ 0x699A85E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CHyperlinkPropertyControl::AddRef(int a1)
{
  return CIconListControl::AddRef((CIconListControl *)(a1 - 32));
}
