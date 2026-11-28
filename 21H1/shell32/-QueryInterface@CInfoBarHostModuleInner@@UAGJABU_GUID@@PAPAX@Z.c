/*
 * XREFs of ?QueryInterface@CInfoBarHostModuleInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9810
 * Callers:
 *     ?QueryService@CInfoBarHostModuleInner@@UAGJABU_GUID@@0PAPAX@Z @ 0x698C97D0 (-QueryService@CInfoBarHostModuleInner@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A8910 (-QueryInterface@CInfoBarHostModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699A8920 (-QueryInterface@CInfoBarHostModuleInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699A8930 (-QueryInterface@CInfoBarHostModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699A8940 (-QueryInterface@CInfoBarHostModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699A8950 (-QueryInterface@CInfoBarHostModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CInfoBarHostModuleInner::QueryInterface(CInfoBarHostModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803160, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
