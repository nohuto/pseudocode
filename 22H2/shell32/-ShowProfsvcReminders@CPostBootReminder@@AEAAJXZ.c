/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18037A410
 * Callers:
 *     _lambda_e2ad1d072d410c0689cd0496e8a5a7ae_::operator() @ 0x1800CC810 (_lambda_e2ad1d072d410c0689cd0496e8a5a7ae_--operator().c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x180378F74 (-CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18037A4FC (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPostBootReminder::ShowProfsvcReminders(CPostBootReminder *this, __int64 a2, __int64 a3)
{
  int TempProfileWarningDialogOwnerWindow; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  HWND hWnd[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProfsvcPostBootReminder_ReminderThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hWnd);
  hWnd[0] = 0LL;
  TempProfileWarningDialogOwnerWindow = CreateTempProfileWarningDialogOwnerWindow(hWnd);
  v4 = TempProfileWarningDialogOwnerWindow;
  if ( TempProfileWarningDialogOwnerWindow < 0 )
  {
    v5 = 278LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)TempProfileWarningDialogOwnerWindow);
    goto LABEL_11;
  }
  TempProfileWarningDialogOwnerWindow = ShowTempProfileWarningDialogAndWait(hWnd[0]);
  v4 = TempProfileWarningDialogOwnerWindow;
  if ( TempProfileWarningDialogOwnerWindow < 0 )
  {
    v5 = 281LL;
    goto LABEL_7;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_ProfsvcPostBootReminder_ReminderThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = 0;
LABEL_11:
  if ( hWnd[0] )
    DestroyWindow(hWnd[0]);
  return v4;
}
