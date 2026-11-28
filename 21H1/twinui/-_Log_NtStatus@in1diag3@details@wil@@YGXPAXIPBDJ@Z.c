/*
 * XREFs of ?_Log_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x101DDE07
 * Callers:
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x101B5CFC (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
 */

void __userpurge wil::details::in1diag3::_Log_NtStatus(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_NtStatus(a1, (int)this, (int)a1, (int)a1, retaddr, 2, (int)a3);
}
