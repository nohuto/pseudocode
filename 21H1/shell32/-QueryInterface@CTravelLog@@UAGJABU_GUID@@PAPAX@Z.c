/*
 * XREFs of ?QueryInterface@CTravelLog@@UAGJABU_GUID@@PAPAX@Z @ 0x698FE980
 * Callers:
 *     ?GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z @ 0x698FE910 (-GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z.c)
 *     ?QueryInterface@CTravelLog@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE9E0 (-QueryInterface@CTravelLog@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTravelLog@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE9F0 (-QueryInterface@CTravelLog@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTravelLog::QueryInterface(CTravelLog *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69802640, riid, ppv);
}
