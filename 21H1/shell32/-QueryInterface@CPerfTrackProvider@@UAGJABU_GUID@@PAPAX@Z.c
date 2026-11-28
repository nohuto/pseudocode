/*
 * XREFs of ?QueryInterface@CPerfTrackProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x6996BED0
 * Callers:
 *     ?QueryService@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A620 (-QueryService@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@CPerfTrackProvider@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699AB1F0 (-QueryInterface@CPerfTrackProvider@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPerfTrackProvider::QueryInterface(CPerfTrackProvider *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CPerfTrackProvider::QueryInterface'::`2'::qit, riid, ppv);
}
