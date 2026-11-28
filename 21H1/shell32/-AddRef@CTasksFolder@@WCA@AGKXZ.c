/*
 * XREFs of ?AddRef@CTasksFolder@@WCA@AGKXZ @ 0x699AAFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CTasksFolder::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 32));
}
