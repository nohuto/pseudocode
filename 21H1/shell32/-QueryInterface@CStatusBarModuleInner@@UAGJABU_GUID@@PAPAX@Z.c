/*
 * XREFs of ?QueryInterface@CStatusBarModuleInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C94E0
 * Callers:
 *     ?QueryInterface@CStatusBarModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1AE0 (-QueryInterface@CStatusBarModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1AF0 (-QueryInterface@CStatusBarModuleInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1B00 (-QueryInterface@CStatusBarModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1B10 (-QueryInterface@CStatusBarModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B1B20 (-QueryInterface@CStatusBarModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CStatusBarModuleInner::QueryInterface(CStatusBarModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803078, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
