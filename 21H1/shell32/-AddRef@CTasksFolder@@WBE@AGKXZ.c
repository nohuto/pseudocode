/*
 * XREFs of ?AddRef@CTasksFolder@@WBE@AGKXZ @ 0x699AC5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CTasksFolder::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 20));
}
