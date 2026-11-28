/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AAEJXZ @ 0x69B5D02A
 * Callers:
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::operator() @ 0x69996A18 (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--operator().c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1?DestroyWindow@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHWND__@@XZ @ 0x69996B34 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHWND__@@P6GHPAU1@@Z$1-DestroyWindow@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YGJPAPAUHWND__@@@Z @ 0x69B5C137 (-CreateTempProfileWarningDialogOwnerWindow@@YGJPAPAUHWND__@@@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD (-ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z.c)
 */

void *__thiscall CPostBootReminder::ShowProfsvcReminders(CPostBootReminder *this)
{
  _DWORD *v1; // eax
  void *TempProfileWarningDialogOwnerWindow; // esi
  int v3; // ecx
  HWND v5; // [esp+0h] [ebp-4Ch]
  const char *v6; // [esp+4h] [ebp-48h]
  int v7; // [esp+8h] [ebp-44h]
  BOOL (__stdcall *v8)(HWND); // [esp+10h] [ebp-3Ch] BYREF
  int v9; // [esp+14h] [ebp-38h] BYREF
  int v10; // [esp+18h] [ebp-34h] BYREF
  _BYTE v11[16]; // [esp+1Ch] [ebp-30h] BYREF
  _BYTE v12[28]; // [esp+2Ch] [ebp-20h] BYREF
  int v13; // [esp+48h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_ProfsvcPostBootReminder_ReminderThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v10 = 0;
  v13 = 0;
  v1 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__stdcall *)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned int,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>>::put(&v10);
  TempProfileWarningDialogOwnerWindow = (void *)CreateTempProfileWarningDialogOwnerWindow(v1);
  if ( (int)TempProfileWarningDialogOwnerWindow >= 0
    && (TempProfileWarningDialogOwnerWindow = (void *)ShowTempProfileWarningDialogAndWait(v5),
        (int)TempProfileWarningDialogOwnerWindow >= 0) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)ShellTask_ProfsvcPostBootReminder_ReminderThread_Stop,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    TempProfileWarningDialogOwnerWindow = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp",
      TempProfileWarningDialogOwnerWindow,
      (unsigned int)v5,
      v6,
      v7);
  }
  v13 = -1;
  if ( v10 )
  {
    v9 = v10;
    v8 = DestroyWindow;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return TempProfileWarningDialogOwnerWindow;
}
