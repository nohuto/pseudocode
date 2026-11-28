/*
 * XREFs of ?QueryInterface@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x698B5790
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?QueryInterface@CFolderTypeDescription@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9C40 (-QueryInterface@CFolderTypeDescription@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderTypeDescription::QueryInterface(CFolderTypeDescription *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFolderTypeDescription::QueryInterface'::`2'::qit, riid, ppv);
}
