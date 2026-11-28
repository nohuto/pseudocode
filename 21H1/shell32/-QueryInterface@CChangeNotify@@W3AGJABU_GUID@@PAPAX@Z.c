/*
 * XREFs of ?QueryInterface@CChangeNotify@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CChangeNotify::QueryInterface(int a1, IID *a2, void **a3)
{
  return CChangeNotify::QueryInterface((CChangeNotify *)(a1 - 4), a2, a3);
}
