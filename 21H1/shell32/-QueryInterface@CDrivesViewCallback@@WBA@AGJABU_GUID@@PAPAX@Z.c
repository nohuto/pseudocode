/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrivesViewCallback::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDrivesViewCallback::QueryInterface((CDrivesViewCallback *)(a1 - 16), a2, a3);
}
