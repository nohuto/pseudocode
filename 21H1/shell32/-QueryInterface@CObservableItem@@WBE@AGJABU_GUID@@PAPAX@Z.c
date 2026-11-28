/*
 * XREFs of ?QueryInterface@CObservableItem@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B0870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableItem::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CObservableItem::QueryInterface((CObservableItem *)(a1 - 20), a2, a3);
}
