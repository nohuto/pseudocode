/*
 * XREFs of ?_Throw_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x101E4C1A
 * Callers:
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z @ 0x101E3DEF (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x101B5CFC (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
 */

void __userpurge wil::details::in1diag3::_Throw_NtStatus(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_NtStatus(
    a1,
    (int)"shell\\twinui\\centennial\\centennialactivation.cpp",
    (int)a1,
    (int)a1,
    retaddr,
    0,
    (int)a3);
}
