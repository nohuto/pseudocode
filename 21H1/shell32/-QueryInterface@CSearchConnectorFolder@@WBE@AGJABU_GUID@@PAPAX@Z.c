/*
 * XREFs of ?QueryInterface@CSearchConnectorFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699ACCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchConnectorFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CResultsFolder::QueryInterface((CResultsFolder *)(a1 - 20), a2, a3);
}
