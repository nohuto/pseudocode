/*
 * XREFs of ?QueryInterface@CFolderItem@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItem::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 16), a2, a3);
}
