/*
 * XREFs of ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073E5C
 * Callers:
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073BB0 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x18008054C (-getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800721BC (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute(
        SystemSettings::AdminLauncher::Client *this,
        struct _SHELLEXECUTEINFOW *a2)
{
  DWORD v2; // eax
  unsigned int v4; // eax
  unsigned int v5; // ebx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v2 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v2 == 119 )
  {
    if ( `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal )
      v4 = `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal(this);
    else
      v4 = SystemSettings::AdminLauncher::Client::DoShellExecute(this, a2);
    v5 = v4;
  }
  else
  {
    if ( ShellExecuteExW((SHELLEXECUTEINFOW *)this) )
      return 0LL;
    LastError = GetLastError();
    v5 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v5 = LastError;
  }
  if ( (v5 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)v5);
    return v5;
  }
  return 0LL;
}
