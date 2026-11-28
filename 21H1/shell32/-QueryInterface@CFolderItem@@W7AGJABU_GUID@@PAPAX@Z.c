/*
 * XREFs of ?QueryInterface@CFolderItem@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItem::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 8), a2, a3);
}
