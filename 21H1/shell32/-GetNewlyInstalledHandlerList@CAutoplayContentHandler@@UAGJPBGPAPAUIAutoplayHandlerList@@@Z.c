/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UAGJPBGPAPAUIAutoplayHandlerList@@@Z @ 0x69B4EFB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAU_FILETIME@@PAPAG@Z @ 0x69B4E6D0 (-GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBGPAU_FIL.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YGJPBGPAUIAutoplayHandlerList@@@Z @ 0x69B51893 (-_EnforceDefaultHandlerCannotAlsoBeNew@@YGJPBGPAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 */

int __stdcall CAutoplayContentHandler::GetNewlyInstalledHandlerList(
        CAutoplayContentHandler *this,
        const unsigned __int16 *a2,
        struct IAutoplayHandlerList **a3)
{
  int AutoplayHandlerList; // esi
  const unsigned __int16 *v5; // [esp+0h] [ebp-1Ch]
  struct IAutoplayHandlerList *v6; // [esp+4h] [ebp-18h]
  LPVOID pv; // [esp+Ch] [ebp-10h] BYREF
  struct _FILETIME v8; // [esp+10h] [ebp-Ch] BYREF

  AutoplayHandlerList = CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(
                          (int)this,
                          1,
                          (int)a2,
                          (int)&v8,
                          (int)&pv);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayContentHandler::_GetAutoplayHandlerList(this, (unsigned __int16 *)1, &v8, a3);
    if ( AutoplayHandlerList >= 0 )
      _EnforceDefaultHandlerCannotAlsoBeNew(v5, v6);
    CoTaskMemFree(pv);
  }
  return AutoplayHandlerList;
}
