/*
 * XREFs of ?QueryInterface@CNavigateButton@@UAGJABU_GUID@@PAPAX@Z @ 0x698C98D0
 * Callers:
 *     ?QueryInterface@CElementWithSite@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A88C0 (-QueryInterface@CElementWithSite@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CNavigateButton@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699A88D0 (-QueryInterface@CNavigateButton@@WII@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CNavigateButton::QueryInterface(CNavigateButton *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
}
