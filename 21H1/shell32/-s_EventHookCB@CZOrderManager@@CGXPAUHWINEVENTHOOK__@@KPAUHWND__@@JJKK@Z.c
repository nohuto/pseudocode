/*
 * XREFs of ?s_EventHookCB@CZOrderManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x69C8FE30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AAEJ_N@Z @ 0x699157F3 (-_FixZOrder@CZOrderManager@@AAEJ_N@Z.c)
 */

void __userpurge CZOrderManager::s_EventHookCB(
        HWND a1@<ebx>,
        HWINEVENTHOOK a2,
        DWORD a3,
        HWND a4,
        LONG a5,
        LONG a6,
        DWORD a7,
        DWORD a8)
{
  HWND DesktopWindow; // eax

  DesktopWindow = (HWND)`CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop;
  if ( !`CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop )
  {
    DesktopWindow = GetDesktopWindow();
    `CZOrderManager::s_GetDesktopWindow'::`2'::s_hwndDesktop = (int)DesktopWindow;
  }
  if ( a4 == DesktopWindow )
    CZOrderManager::_FixZOrder(CZOrderManager::s_pInstance, a1, 0);
}
