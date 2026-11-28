/*
 * XREFs of ?QueryInterface@CFSTransfer@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B2170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFSTransfer::QueryInterface((CFSTransfer *)(a1 - 20), a2, a3);
}
