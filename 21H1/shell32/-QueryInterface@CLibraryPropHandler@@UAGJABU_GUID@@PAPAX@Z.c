/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9FF20
 * Callers:
 *     ?QueryInterface@CLibraryPropHandler@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3DB0 (-QueryInterface@CLibraryPropHandler@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3DC0 (-QueryInterface@CLibraryPropHandler@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBFE@AGJABU_GUID@@PAPAX@Z @ 0x699B3DD0 (-QueryInterface@CLibraryPropHandler@@WBFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBFI@AGJABU_GUID@@PAPAX@Z @ 0x699B3DE0 (-QueryInterface@CLibraryPropHandler@@WBFI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBFM@AGJABU_GUID@@PAPAX@Z @ 0x699B3DF0 (-QueryInterface@CLibraryPropHandler@@WBFM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBGA@AGJABU_GUID@@PAPAX@Z @ 0x699B3E00 (-QueryInterface@CLibraryPropHandler@@WBGA@AGJABU_GUID@@PAPAX@Z.c)
 *     _CLibraryPropHandler_CreateInstance@12 @ 0x69CA3310 (_CLibraryPropHandler_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

int __stdcall CLibraryPropHandler::QueryInterface(CLibraryPropHandler *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_6981E6C0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_6982AC50, riid, ppv);
  return result;
}
