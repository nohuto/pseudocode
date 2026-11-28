/*
 * XREFs of ?AddRef@CMergedFolder@@W7AGKXZ @ 0x699AC5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CMergedFolder::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 8));
}
