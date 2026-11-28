/*
 * XREFs of ?QueryInterface@CPublishedUsersFilesDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4DFD0
 * Callers:
 *     ?QueryInterface@CPublishedUsersFilesDescription@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2AA0 (-QueryInterface@CPublishedUsersFilesDescription@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2AB0 (-QueryInterface@CPublishedUsersFilesDescription@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2AC0 (-QueryInterface@CPublishedUsersFilesDescription@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2AD0 (-QueryInterface@CPublishedUsersFilesDescription@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPublishedUsersFilesDescription::QueryInterface(
        CPublishedUsersFilesDescription *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CPublishedUsersFilesDescription::QueryInterface'::`2'::qit, riid, ppv);
}
