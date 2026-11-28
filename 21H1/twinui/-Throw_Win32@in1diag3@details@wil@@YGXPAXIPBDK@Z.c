/*
 * XREFs of ?Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E490E
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x100B2F20 (-ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z.c)
 */

void __userpurge wil::details::in1diag3::Throw_Win32(
        int a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        unsigned int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Win32(
    a1,
    489,
    (int)"shell\\twinui\\centennial\\centennialactivation.cpp",
    a1,
    a1,
    retaddr,
    0,
    (int)a3);
}
