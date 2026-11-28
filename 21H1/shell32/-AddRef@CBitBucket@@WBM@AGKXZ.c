/*
 * XREFs of ?AddRef@CBitBucket@@WBM@AGKXZ @ 0x699AC5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBitBucket::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 28));
}
