/*
 * XREFs of ?QueryInterface@CFSTransfer@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFSTransfer::QueryInterface((CFSTransfer *)(a1 - 16), a2, a3);
}
