/*
 * XREFs of ?Release@CFolderItem@@WBA@AGKXZ @ 0x699B43F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderItem::Release(int a1)
{
  return CFolderItem::Release((CFolderItem *)(a1 - 16));
}
