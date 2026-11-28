/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YGKPAXIPBDK@Z @ 0x10398E53
 * Callers:
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x1039C93D (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG-AV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x100B2F20 (-ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z.c)
 */

void *__userpurge wil::details::in1diag3::Log_Win32@<eax>(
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
    232,
    (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
    a1,
    a1,
    retaddr,
    2,
    (int)a3);
  return a3;
}
