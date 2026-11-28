/*
 * XREFs of ?QueryInterface@CFSTransfer@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFSTransfer::QueryInterface((CFSTransfer *)(a1 - 8), a2, a3);
}
