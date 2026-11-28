/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QAEXXZ @ 0x69BBF4E8
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z @ 0x69BC27CF (-_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AAEHPAUHWND__@@I@Z @ 0x69BC2BF0 (-_OnInitDlg@CProgressDialogUI@@AAEHPAUHWND__@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ @ 0x69BC2494 (-_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ.c)
 */

void __thiscall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  void (__thiscall *v2)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v3; // ecx
  DWORD v4; // esi
  DWORD CurrentThreadId; // eax
  int v6; // esi
  int v7; // ecx
  _BYTE v8[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
  {
    v2 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 43) + 40);
    v2(v2, *((_DWORD *)this + 43), *((_DWORD *)this + 44), 0);
  }
  *((_DWORD *)this + 62) = 0;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 80);
  SafeRelease<IUnknown>((ElementWrapper **)this + 42);
  v3 = *((_DWORD *)this + 43);
  *((_DWORD *)this + 43) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  if ( *((_DWORD *)this + 82) )
  {
    v4 = *((_DWORD *)this + 81);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v4, 1);
  }
  v6 = *(_DWORD *)(*((_DWORD *)this + 41) + 72);
  DestroyWindow(*((HWND *)this + 44));
  if ( v6 )
  {
    if ( (byte_69D46941 & 0x10) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v7,
        (const EVENT_DESCRIPTOR *)ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
