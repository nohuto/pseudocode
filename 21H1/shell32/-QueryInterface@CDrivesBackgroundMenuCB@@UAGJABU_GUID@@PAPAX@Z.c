/*
 * XREFs of ?QueryInterface@CDrivesBackgroundMenuCB@@UAGJABU_GUID@@PAPAX@Z @ 0x69ADBBB0
 * Callers:
 *     ?QueryInterface@CDrivesBackgroundMenuCB@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC330 (-QueryInterface@CDrivesBackgroundMenuCB@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDrivesBackgroundMenuCB::QueryInterface(CDrivesBackgroundMenuCB *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CResultsMenuCB::QueryInterface'::`2'::qit, riid, ppv);
}
