/*
 * XREFs of ?QueryInterface@CAssocElement@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocElement::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocElement::QueryInterface((CAssocElement *)(a1 - 4), a2, a3);
}
