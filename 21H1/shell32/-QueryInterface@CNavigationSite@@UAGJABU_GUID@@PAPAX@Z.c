/*
 * XREFs of ?QueryInterface@CNavigationSite@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AD30
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AB1C0 (-QueryInterface@CNavigationSite@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AB1D0 (-QueryInterface@CNavigationSite@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AB1E0 (-QueryInterface@CNavigationSite@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNavigationSite::QueryInterface(CNavigationSite *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CNavigationSite::QueryInterface'::`2'::qit, riid, ppv);
}
