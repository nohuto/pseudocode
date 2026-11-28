/*
 * XREFs of ?QueryInterface@CFSTransfer@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B2190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFSTransfer::QueryInterface((CFSTransfer *)(a1 - 28), a2, a3);
}
