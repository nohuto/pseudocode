/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x6992A480
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AAEKXZ @ 0x69948B36 (-_GetCommonDialogViewFlags@CDefView@@AAEKXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AAEJXZ @ 0x6994B051 (-_LoadPersistedHistory@CDefView@@AAEJXZ.c)
 *     ?QueryInterface@CDesktopBrowser@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B31F0 (-QueryInterface@CDesktopBrowser@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3200 (-QueryInterface@CDesktopBrowser@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3210 (-QueryInterface@CDesktopBrowser@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B3220 (-QueryInterface@CDesktopBrowser@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B3230 (-QueryInterface@CDesktopBrowser@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B3240 (-QueryInterface@CDesktopBrowser@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B3250 (-QueryInterface@CDesktopBrowser@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699B3260 (-QueryInterface@CDesktopBrowser@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B3270 (-QueryInterface@CDesktopBrowser@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3280 (-QueryInterface@CDesktopBrowser@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDesktopBrowser::QueryInterface(CDesktopBrowser *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69803CC0, riid, ppv);
}
