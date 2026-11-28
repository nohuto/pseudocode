/*
 * XREFs of ?GetConfigHandlerList@CAutoplayContentHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4E420
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 */

int __stdcall CAutoplayContentHandler::GetConfigHandlerList(
        CAutoplayContentHandler *this,
        struct IAutoplayHandlerList **a2)
{
  struct _FILETIME v3; // [esp+0h] [ebp-Ch] BYREF

  v3.dwLowDateTime = 0;
  v3.dwHighDateTime = 0;
  return CAutoplayContentHandler::_GetAutoplayHandlerList(this, (unsigned __int16 *)1, &v3, a2);
}
