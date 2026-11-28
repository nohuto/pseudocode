/*
 * XREFs of ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073BB0
 * Callers:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007400C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18007997C (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073E5C (-Execute@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataMo.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180074860 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
        __int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  DWORD v5; // esi
  HANDLE Event; // rbx
  const char *v7; // r9
  void *v8; // rcx
  DWORD LastError; // eax
  const char *v10; // [rsp+28h] [rbp-28h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD ExitCode; // [rsp+70h] [rbp+20h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+28h] BYREF

  *(_DWORD *)(a1 + 4) |= 0x540u;
  *(_DWORD *)(a1 + 48) = 1;
  v2 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute((SystemSettings::AdminLauncher::Client *)a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = -2147418113;
  if ( *(_QWORD *)(a1 + 104) )
  {
    Event = CreateEventExW(0LL, L"Local\\SystemSettings_DataModel_CloseAdminFlow", 1u, 0x100000u);
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
               v7);
    Handles[0] = *(HANDLE *)(a1 + 104);
    Handles[1] = Event;
    if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0) == 1 )
    {
      v8 = *(void **)(a1 + 104);
      hWnd = 0LL;
      lParam[0] = (LPARAM)&hWnd;
      LODWORD(lParam[1]) = GetProcessId(v8);
      SetLastError(0);
      if ( EnumWindows(
             SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::StaticCallbackHelper<_lambda_f7de781bee7f4cacf0dda90014912c9b_>::Callback,
             (LPARAM)lParam)
        || (LastError = GetLastError()) == 0 )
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
          (const char *)LastError,
          (unsigned int)"EnumWindows",
          v10);
      }
      WaitForSingleObject(*(HANDLE *)(a1 + 104), 0xFFFFFFFF);
    }
    if ( GetExitCodeProcess(*(HANDLE *)(a1 + 104), &ExitCode) )
      v5 = ExitCode;
    CloseHandle(*(HANDLE *)(a1 + 104));
    if ( Event != (HANDLE)-1LL )
      CloseHandle(Event);
  }
  return v5;
}
