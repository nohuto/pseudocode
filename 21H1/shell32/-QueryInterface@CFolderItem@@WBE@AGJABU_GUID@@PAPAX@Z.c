/*
 * XREFs of ?QueryInterface@CFolderItem@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItem::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 20), a2, a3);
}
