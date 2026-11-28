/*
 * XREFs of ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006ECA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18006ED28 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18006EF28 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall WindowManagementEvents::v_WndProc(
        WindowManagementEvents *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *lParam)
{
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( WindowManagementEvents::s_foregroundControl )
  {
    switch ( a3 )
    {
      case 0x341u:
        return WindowManagementEvents::OnShellWindowManagementCallout(
                 (WindowManagementEvents *)((char *)this - 112),
                 lParam);
      case 0x342u:
        WindowManagementEvents::OnShellWindowManagementNotify((WindowManagementEvents *)((char *)this - 112), lParam);
        return 0LL;
      case 0x343u:
        v7 = *((_QWORD *)this + 1);
        if ( v7 )
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)WindowManagementEvents::s_foregroundControl
                                                            + 56LL))(
            WindowManagementEvents::s_foregroundControl,
            v7,
            1LL);
        v8 = *((_QWORD *)this + 8);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
        return 0LL;
    }
  }
  return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
}
