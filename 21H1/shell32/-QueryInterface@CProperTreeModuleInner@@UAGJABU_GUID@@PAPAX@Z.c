/*
 * XREFs of ?QueryInterface@CProperTreeModuleInner@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9720
 * Callers:
 *     ?QueryInterface@CProperTreeModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1880 (-QueryInterface@CProperTreeModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1890 (-QueryInterface@CProperTreeModuleInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B18A0 (-QueryInterface@CProperTreeModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B18B0 (-QueryInterface@CProperTreeModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CProperTreeModuleInner::QueryInterface(CProperTreeModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69803120, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
