/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x6992BAC0
 * Callers:
 *     ?_GetCommonDialogViewFlags@CDefView@@AAEKXZ @ 0x69948B36 (-_GetCommonDialogViewFlags@CDefView@@AAEKXZ.c)
 *     ?QueryInterface@CExplorerBrowser@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB060 (-QueryInterface@CExplorerBrowser@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB070 (-QueryInterface@CExplorerBrowser@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AB080 (-QueryInterface@CExplorerBrowser@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AB090 (-QueryInterface@CExplorerBrowser@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AB0A0 (-QueryInterface@CExplorerBrowser@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699AB0B0 (-QueryInterface@CExplorerBrowser@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699AB0C0 (-QueryInterface@CExplorerBrowser@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AB0D0 (-QueryInterface@CExplorerBrowser@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WEA@AGJABU_GUID@@PAPAX@Z @ 0x699AB0E0 (-QueryInterface@CExplorerBrowser@@WEA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699AB0F0 (-QueryInterface@CExplorerBrowser@@WEE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x699AB100 (-QueryInterface@CExplorerBrowser@@WEI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x699AB110 (-QueryInterface@CExplorerBrowser@@WEM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x699AB120 (-QueryInterface@CExplorerBrowser@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x699AB130 (-QueryInterface@CExplorerBrowser@@WFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x699AB140 (-QueryInterface@CExplorerBrowser@@WFI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WFM@AGJABU_GUID@@PAPAX@Z @ 0x699AB150 (-QueryInterface@CExplorerBrowser@@WFM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGA@AGJABU_GUID@@PAPAX@Z @ 0x699AB160 (-QueryInterface@CExplorerBrowser@@WGA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGE@AGJABU_GUID@@PAPAX@Z @ 0x699AB170 (-QueryInterface@CExplorerBrowser@@WGE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGI@AGJABU_GUID@@PAPAX@Z @ 0x699AB180 (-QueryInterface@CExplorerBrowser@@WGI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WGM@AGJABU_GUID@@PAPAX@Z @ 0x699AB190 (-QueryInterface@CExplorerBrowser@@WGM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WHA@AGJABU_GUID@@PAPAX@Z @ 0x699AB1A0 (-QueryInterface@CExplorerBrowser@@WHA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerBrowser@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AB1B0 (-QueryInterface@CExplorerBrowser@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerBrowser::QueryInterface(CExplorerBrowser *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 8, &stru_69803F80, riid, ppv);
}
