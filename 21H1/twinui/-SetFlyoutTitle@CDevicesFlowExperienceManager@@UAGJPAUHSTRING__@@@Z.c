/*
 * XREFs of ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UAGJPAUHSTRING__@@@Z @ 0x102432D0
 * Callers:
 *     ?SetTitle@CDevicesFlowExperienceManager@@UAGJPBG@Z @ 0x10243360 (-SetTitle@CDevicesFlowExperienceManager@@UAGJPBG@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z @ 0x10258674 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z.c)
 */

int __userpurge CDevicesFlowExperienceManager::SetFlyoutTitle@<eax>(
        unsigned int a1@<esi>,
        CBaseTrayFlyoutExperienceManager **this,
        HSTRING string)
{
  void *ViewWindow; // eax
  const WCHAR *StringRawBuffer; // eax
  void *v6; // [esp+0h] [ebp-8h]
  HWND hWnd; // [esp+4h] [ebp-4h] BYREF
  const char *savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  hWnd = 0;
  ViewWindow = (void *)CBaseTrayFlyoutExperienceManager::GetViewWindow(this[8], &hWnd);
  if ( (int)ViewWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      ViewWindow,
      (unsigned int)v6,
      (const char *)hWnd,
      (int)savedregs);
  if ( hWnd )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    if ( SetWindowTextW(hWnd, StringRawBuffer) )
      return 0;
    else
      return wil::details::in1diag3::Return_GetLastError(
               (int)retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v6,
               (unsigned int)hWnd,
               savedregs);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      202,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (void *)0x80070490,
      a1,
      (const char *)v6,
      0);
    return -2147023728;
  }
}
