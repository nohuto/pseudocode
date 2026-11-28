/*
 * XREFs of ?QueryInterface@CAppSuggestedLocationsFolderEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x698F94B0
 * Callers:
 *     ?QueryInterface@CLayoutFolderEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ACFA0 (-QueryInterface@CLayoutFolderEnum@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppSuggestedLocationsFolderEnum::QueryInterface(
        CAppSuggestedLocationsFolderEnum *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6980AB0C, riid, ppv);
}
