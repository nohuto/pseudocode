/*
 * XREFs of ?GetPromptHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4F100
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 */

int __stdcall CAutoplayDeviceHandler::GetPromptHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **a2)
{
  struct _FILETIME v3; // [esp+0h] [ebp-Ch] BYREF

  v3.dwLowDateTime = 0;
  v3.dwHighDateTime = 0;
  return CAutoplayDeviceHandler::_GetAutoplayHandlerList(this, 0, &v3, a2);
}
