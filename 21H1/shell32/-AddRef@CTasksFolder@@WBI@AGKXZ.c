/*
 * XREFs of ?AddRef@CTasksFolder@@WBI@AGKXZ @ 0x699AAFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CTasksFolder::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 24));
}
