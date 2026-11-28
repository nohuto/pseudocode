/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x1803F2CDC
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803F6A30 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x1803F6F2C (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1803F662C (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  DWORD v3; // ebx
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 34) + 80LL))(
      *((_QWORD *)this + 34),
      *((_QWORD *)this + 35),
      0LL);
  *((_DWORD *)this + 100) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 59);
  SafeRelease<IShellView>((__int64 *)this + 33);
  v2 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((_DWORD *)this + 121) )
  {
    v3 = *((_DWORD *)this + 120);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v3, 1);
  }
  v5 = *(_DWORD *)(*((_QWORD *)this + 32) + 124LL);
  DestroyWindow(*((HWND *)this + 35));
  if ( v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
