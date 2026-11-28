/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMockHistoryProvider::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMockHistoryProvider::QueryInterface((CMockHistoryProvider *)(a1 - 4), a2, a3);
}
