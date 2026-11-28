/*
 * XREFs of ?QueryInterface@CWSDPublisher@@UAGJABU_GUID@@PAPAX@Z @ 0x69B8CB50
 * Callers:
 *     ?QueryInterface@CWSDPublisher@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEBA0 (-QueryInterface@CWSDPublisher@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CWSDPublisher@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AEBB0 (-QueryInterface@CWSDPublisher@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CWSDPublisher@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AEBC0 (-QueryInterface@CWSDPublisher@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CWSDPublisher@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AEBD0 (-QueryInterface@CWSDPublisher@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CWSDPublisher::QueryInterface(CWSDPublisher *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CWSDPublisher::QueryInterface'::`2'::qit, riid, ppv);
}
