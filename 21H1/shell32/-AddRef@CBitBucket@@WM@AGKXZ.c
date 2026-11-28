/*
 * XREFs of ?AddRef@CBitBucket@@WM@AGKXZ @ 0x699AC5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBitBucket::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 12));
}
