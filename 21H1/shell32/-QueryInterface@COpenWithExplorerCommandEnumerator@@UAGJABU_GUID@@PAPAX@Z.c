/*
 * XREFs of ?QueryInterface@COpenWithExplorerCommandEnumerator@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B030
 * Callers:
 *     ?QueryInterface@COpenWithExplorerCommandEnumerator@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA700 (-QueryInterface@COpenWithExplorerCommandEnumerator@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenWithExplorerCommandEnumerator::QueryInterface(
        COpenWithExplorerCommandEnumerator *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`COpenWithExplorerCommandEnumerator::QueryInterface'::`2'::qit, riid, ppv);
}
