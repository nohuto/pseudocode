/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrivesViewCallback::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDrivesViewCallback::QueryInterface((CDrivesViewCallback *)(a1 - 4), a2, a3);
}
