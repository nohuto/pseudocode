/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRecycleBinBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRecycleBinBase::QueryInterface((CRecycleBinBase *)(a1 - 8), a2, a3);
}
