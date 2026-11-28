/*
 * XREFs of ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073BB0
 * Callers:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180073FEC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180079920 (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800721BC (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180074840 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
        SHELLEXECUTEINFOW *this,
        struct _SHELLEXECUTEINFOW *a2)
{
  DWORD v3; // eax
  signed int v4; // eax
  signed int v5; // ebx
  signed int LastError; // eax
  DWORD v8; // esi
  HANDLE Event; // rbx
  const char *v10; // r9
  HANDLE hProcess; // rcx
  DWORD v12; // eax
  const char *v13; // [rsp+28h] [rbp-28h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD ExitCode; // [rsp+70h] [rbp+20h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+28h] BYREF

  this->fMask |= 0x540u;
  this->nShow = 1;
  v3 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v3 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v3 == 119 )
  {
    if ( `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal )
      v4 = `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal(this);
    else
      v4 = SystemSettings::AdminLauncher::Client::DoShellExecute((SystemSettings::AdminLauncher::Client *)this, a2);
    v5 = v4;
  }
  else
  {
    if ( ShellExecuteExW(this) )
      goto LABEL_13;
    LastError = GetLastError();
    v5 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v5 = LastError;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)(unsigned int)v5);
    goto LABEL_14;
  }
LABEL_13:
  v5 = 0;
LABEL_14:
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = -2147418113;
  if ( this->hProcess )
  {
    Event = CreateEventExW(0LL, L"Local\\SystemSettings_DataModel_CloseAdminFlow", 1u, 0x100000u);
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
               v10);
    Handles[0] = this->hProcess;
    Handles[1] = Event;
    if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0) == 1 )
    {
      hProcess = this->hProcess;
      hWnd = 0LL;
      lParam[0] = (LPARAM)&hWnd;
      LODWORD(lParam[1]) = GetProcessId(hProcess);
      SetLastError(0);
      if ( EnumWindows(
             SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::StaticCallbackHelper<_lambda_f7de781bee7f4cacf0dda90014912c9b_>::Callback,
             (LPARAM)lParam)
        || (v12 = GetLastError()) == 0 )
      {
        if ( hWnd )
          SendMessageW(hWnd, 0x10u, 0LL, 0LL);
      }
      else
      {
        wil::details::in1diag3::Return_Win32Msg(
          retaddr,
          (void *)0x84,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
          (const char *)v12,
          (unsigned int)"EnumWindows",
          v13);
      }
      WaitForSingleObject(this->hProcess, 0xFFFFFFFF);
    }
    if ( GetExitCodeProcess(this->hProcess, &ExitCode) )
      v8 = ExitCode;
    CloseHandle(this->hProcess);
    if ( Event != (HANDLE)-1LL )
      CloseHandle(Event);
  }
  return v8;
}
