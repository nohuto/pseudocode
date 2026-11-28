/*
 * XREFs of ?Initialize@CAutoplayHandlerList@@QAEJXZ @ 0x69B4F5B6
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4E8F0 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CAutoplayHandlerList::Initialize(CAutoplayHandlerList *this)
{
  HDPA v2; // eax

  v2 = DPA_Create(8);
  *((_DWORD *)this + 2) = v2;
  return v2 != 0 ? 0 : -2147024882;
}
