/*
 * XREFs of ?QueryInterface@CDelegateFolderBaseNoUI@@UAGJABU_GUID@@PAPAX@Z @ 0x69CBADF0
 * Callers:
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB030 (-QueryInterface@CDelegateFolderBaseNoUI@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB040 (-QueryInterface@CDelegateFolderBaseNoUI@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AB050 (-QueryInterface@CDelegateFolderBaseNoUI@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CExplorerBrowserResultsFolder_CreateInstance@12 @ 0x69AB21A0 (_CExplorerBrowserResultsFolder_CreateInstance@12.c)
 *     _CUniversalDelegateFolder_CreateInstance@12 @ 0x69B92DE0 (_CUniversalDelegateFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDelegateFolderBaseNoUI::QueryInterface(CDelegateFolderBaseNoUI *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982AEF0, riid, ppv);
}
