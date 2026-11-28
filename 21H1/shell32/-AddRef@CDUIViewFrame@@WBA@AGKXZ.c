/*
 * XREFs of ?AddRef@CDUIViewFrame@@WBA@AGKXZ @ 0x699AC5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDUIViewFrame::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 16));
}
