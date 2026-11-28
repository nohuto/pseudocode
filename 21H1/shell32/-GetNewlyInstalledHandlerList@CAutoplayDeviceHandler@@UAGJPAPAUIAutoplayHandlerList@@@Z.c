/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4F020
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YGJPBGPAUIAutoplayHandlerList@@@Z @ 0x69B51893 (-_EnforceDefaultHandlerCannotAlsoBeNew@@YGJPBGPAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z @ 0x69B52412 (-_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::GetNewlyInstalledHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **a2)
{
  int AutoplayHandlerList; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-1Ch]
  struct IAutoplayHandlerList *v5; // [esp+4h] [ebp-18h]
  LPVOID pv; // [esp+Ch] [ebp-10h] BYREF
  struct _FILETIME v7; // [esp+10h] [ebp-Ch] BYREF

  AutoplayHandlerList = _GetDefaultHandlerLastWriteTime(1, *((_DWORD *)this + 2), 0, &v7, &pv);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(this, (unsigned __int16 *)1, &v7, a2);
    if ( AutoplayHandlerList >= 0 )
      _EnforceDefaultHandlerCannotAlsoBeNew(v4, v5);
    CoTaskMemFree(pv);
  }
  return AutoplayHandlerList;
}
