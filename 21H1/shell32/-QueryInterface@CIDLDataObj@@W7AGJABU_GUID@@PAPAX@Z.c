/*
 * XREFs of ?QueryInterface@CIDLDataObj@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIDLDataObj::QueryInterface(int a1, IID *a2, void **a3)
{
  return CIDLDataObj::QueryInterface((CIDLDataObj *)(a1 - 8), a2, a3);
}
