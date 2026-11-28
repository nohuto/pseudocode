/*
 * XREFs of ?QueryInterface@CXElementModuleInner@@UAGJABU_GUID@@PAPAX@Z @ 0x69BF23C0
 * Callers:
 *     ?QueryInterface@CXElementModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699A8960 (-QueryInterface@CXElementModuleInner@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699A8970 (-QueryInterface@CXElementModuleInner@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699A8980 (-QueryInterface@CXElementModuleInner@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699A8990 (-QueryInterface@CXElementModuleInner@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699A89A0 (-QueryInterface@CXElementModuleInner@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WJM@AGJABU_GUID@@PAPAX@Z @ 0x699A89B0 (-QueryInterface@CXElementModuleInner@@WJM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CXElementModuleInner::QueryInterface(CXElementModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69829D80, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
