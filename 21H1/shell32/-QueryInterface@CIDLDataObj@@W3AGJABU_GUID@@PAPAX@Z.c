/*
 * XREFs of ?QueryInterface@CIDLDataObj@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIDLDataObj::QueryInterface(int a1, IID *a2, void **a3)
{
  return CIDLDataObj::QueryInterface((CIDLDataObj *)(a1 - 4), a2, a3);
}
