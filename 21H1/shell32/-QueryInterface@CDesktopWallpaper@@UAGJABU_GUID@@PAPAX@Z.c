/*
 * XREFs of ?QueryInterface@CDesktopWallpaper@@UAGJABU_GUID@@PAPAX@Z @ 0x69979570
 * Callers:
 *     ?QueryInterface@CDesktopWallpaper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3B20 (-QueryInterface@CDesktopWallpaper@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDesktopWallpaper@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3B30 (-QueryInterface@CDesktopWallpaper@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDesktopWallpaper::QueryInterface(CDesktopWallpaper *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 8, &stru_6980BBBC, riid, ppv);
}
