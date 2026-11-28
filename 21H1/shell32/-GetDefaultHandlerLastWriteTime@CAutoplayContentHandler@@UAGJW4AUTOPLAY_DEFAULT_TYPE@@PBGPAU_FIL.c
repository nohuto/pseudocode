/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAU_FILETIME@@PAPAG@Z @ 0x69B4E6D0
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UAGJPBGPAPAUIAutoplayHandlerList@@@Z @ 0x69B4EFB0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UAGJPBGPAPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z @ 0x69B52412 (-_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z.c)
 */

int __stdcall CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // ecx
  int v6; // eax

  v5 = *(_DWORD *)(a1 + 8);
  v6 = a3;
  if ( !a3 )
    v6 = dword_6981F264[6 * v5];
  return _GetDefaultHandlerLastWriteTime(a2, (&off_6981F260)[6 * v5], v6, a4, a5);
}
