/*
 * XREFs of ?QueryInterface@CReadingPaneModuleInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9670
 * Callers:
 *     ?QueryInterface@CReadingPaneModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1810 (-QueryInterface@CReadingPaneModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1820 (-QueryInterface@CReadingPaneModuleInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1830 (-QueryInterface@CReadingPaneModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1840 (-QueryInterface@CReadingPaneModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B1850 (-QueryInterface@CReadingPaneModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WJM@AGJABU_GUID@@PAPAX@Z @ 0x699B1860 (-QueryInterface@CReadingPaneModuleInner@@WJM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CReadingPaneModuleInner::QueryInterface(CReadingPaneModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_698030A8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
