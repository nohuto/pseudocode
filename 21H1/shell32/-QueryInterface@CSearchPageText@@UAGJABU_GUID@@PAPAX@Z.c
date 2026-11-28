/*
 * XREFs of ?QueryInterface@CSearchPageText@@UAGJABU_GUID@@PAPAX@Z @ 0x69B35620
 * Callers:
 *     ?QueryInterface@CSearchPageText@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699AD980 (-QueryInterface@CSearchPageText@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699AD990 (-QueryInterface@CControlPanelNavModuleInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699AD9A0 (-QueryInterface@CSearchPageText@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CSearchPageText::QueryInterface(CSearchPageText *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69827BD0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
