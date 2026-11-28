/*
 * XREFs of ?QueryInterface@CChangeNotify@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CChangeNotify::QueryInterface(int a1, IID *a2, void **a3)
{
  return CChangeNotify::QueryInterface((CChangeNotify *)(a1 - 8), a2, a3);
}
