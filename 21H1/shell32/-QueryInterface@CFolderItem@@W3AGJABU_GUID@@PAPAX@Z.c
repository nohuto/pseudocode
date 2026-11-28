/*
 * XREFs of ?QueryInterface@CFolderItem@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItem::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 4), a2, a3);
}
