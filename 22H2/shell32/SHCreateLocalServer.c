/*
 * XREFs of SHCreateLocalServer @ 0x18009AEF0
 * Callers:
 *     SHGetThreadUndoManager @ 0x18001BC00 (SHGetThreadUndoManager.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x18009ACF0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHELL32_SHCreateLocalServer @ 0x1802CAEE0 (SHELL32_SHCreateLocalServer.c)
 * Callees:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x18009AF64 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x18009B04C (-IsLowMICProcess@@YAHXZ.c)
 */

HRESULT __fastcall SHCreateLocalServer(struct _GUID *a1, int a2, const IID *a3, LPVOID *a4)
{
  if ( (unsigned int)IsLowMICProcess() )
  {
    *a4 = 0LL;
    return -2147024891;
  }
  else
  {
    _CreateDesktopLocalServer(a1, 0);
    return CoCreateInstance(a1, 0LL, a2 | 4, a3, a4);
  }
}
