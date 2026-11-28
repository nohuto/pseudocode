/*
 * XREFs of ?QueryInterface@CFSTransfer@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B21A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFSTransfer::QueryInterface((CFSTransfer *)(a1 - 12), a2, a3);
}
