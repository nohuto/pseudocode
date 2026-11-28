/*
 * XREFs of ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69988156
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x69A1E1B9 (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 */

void __userpurge wil::details::in1diag3::_Throw_GetLastError(
        int a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5)
{
  void *retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_GetLastError(
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
    a1,
    a1,
    retaddr,
    0);
}
