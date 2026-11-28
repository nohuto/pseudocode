/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRecycleBinBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRecycleBinBase::QueryInterface((CRecycleBinBase *)(a1 - 4), a2, a3);
}
