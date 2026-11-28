/*
 * XREFs of ?QueryInterface@CPartialPropertyChangeOperation@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A6E0
 * Callers:
 *     ?QueryInterface@CPartialPropertyChangeOperation@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADA60 (-QueryInterface@CPartialPropertyChangeOperation@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPartialPropertyChangeOperation::QueryInterface(
        CPartialPropertyChangeOperation *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CPartialPropertyChangeOperation::QueryInterface'::`2'::qit, riid, ppv);
}
