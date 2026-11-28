/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrivesViewCallback::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDrivesViewCallback::QueryInterface((CDrivesViewCallback *)(a1 - 12), a2, a3);
}
