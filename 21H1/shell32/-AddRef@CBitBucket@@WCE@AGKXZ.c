/*
 * XREFs of ?AddRef@CBitBucket@@WCE@AGKXZ @ 0x699AAFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBitBucket::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 36));
}
