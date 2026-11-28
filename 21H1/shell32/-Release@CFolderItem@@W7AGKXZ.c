/*
 * XREFs of ?Release@CFolderItem@@W7AGKXZ @ 0x699B43E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderItem::Release(int a1)
{
  return CFolderItem::Release((CFolderItem *)(a1 - 8));
}
