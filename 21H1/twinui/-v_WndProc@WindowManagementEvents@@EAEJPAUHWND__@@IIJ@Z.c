/*
 * XREFs of ?v_WndProc@WindowManagementEvents@@EAEJPAUHWND__@@IIJ@Z @ 0x100A4DF0
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KGJPAUHWND__@@IIJ@Z @ 0x100A4CC0 (-s_WndProcBase@-$CWRLImpWndProc@VWindowManagementEvents@@@@KGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AAEXQBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x100A4E41 (-OnShellWindowManagementNotify@WindowManagementEvents@@AAEXQBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INF.c)
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AAEJQAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x100A4FBD (-OnShellWindowManagementCallout@WindowManagementEvents@@AAEJQAU_SHELL_WINDOWMANAGEMENT_CALLOUT_I.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge WindowManagementEvents::v_WndProc@<eax>(
        WindowManagementEvents *this@<ecx>,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  int v7; // ecx

  if ( !WindowManagementEvents::s_foregroundControl )
    return DefWindowProcW(a2, a3, a4, a5);
  if ( a3 == 833 )
    return WindowManagementEvents::OnShellWindowManagementCallout(
             (WindowManagementEvents *)((char *)this - 60),
             (struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const)HIDWORD(a4));
  if ( a3 == 834 )
  {
    WindowManagementEvents::OnShellWindowManagementNotify(
      (WindowManagementEvents *)((char *)this - 60),
      (const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const)HIDWORD(a4));
    return 0;
  }
  if ( a3 != 835 )
    return DefWindowProcW(a2, a3, a4, a5);
  if ( *((_DWORD *)this + 1) )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)WindowManagementEvents::s_foregroundControl + 28))(
      *(_DWORD *)(*(_DWORD *)WindowManagementEvents::s_foregroundControl + 28),
      WindowManagementEvents::s_foregroundControl,
      *((_DWORD *)this + 1),
      1);
  v7 = *((_DWORD *)this + 8);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 12))(
      *(_DWORD *)(*(_DWORD *)v7 + 12),
      *((_DWORD *)this + 8));
  return 0;
}
