/*
 * XREFs of ?QueryInterface@CCopyHook@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCopyHook::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCopyHook::QueryInterface((CCopyHook *)(a1 - 4), a2, a3);
}
