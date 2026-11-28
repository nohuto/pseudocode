/*
 * XREFs of ?QueryInterface@COperationDataProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationDataProvider::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return COperationDataProvider::QueryInterface((COperationDataProvider *)(a1 - 4), a2, a3);
}
