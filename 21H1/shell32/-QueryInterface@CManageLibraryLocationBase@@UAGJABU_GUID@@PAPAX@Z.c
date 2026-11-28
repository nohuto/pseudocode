/*
 * XREFs of ?QueryInterface@CManageLibraryLocationBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9FFA0
 * Callers:
 *     ?QueryInterface@CManageLibraryLocationBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1C70 (-QueryInterface@CManageLibraryLocationBase@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CManageLibraryLocationBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B1C80 (-QueryInterface@CManageLibraryLocationBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CManageLibraryLocationBase::QueryInterface(CManageLibraryLocationBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E6C0, riid, ppv);
}
