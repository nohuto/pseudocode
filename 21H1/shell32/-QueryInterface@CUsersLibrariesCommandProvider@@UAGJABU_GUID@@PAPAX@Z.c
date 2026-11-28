/*
 * XREFs of ?QueryInterface@CUsersLibrariesCommandProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69AEF350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUsersLibrariesCommandProvider::QueryInterface(
        CUsersLibrariesCommandProvider *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CUsersLibrariesCommandProvider::QueryInterface'::`2'::qit, riid, ppv);
}
