/*
 * XREFs of ?Log_Win32Msg@in1diag3@details@wil@@YAKPAXIPBDK1ZZ @ 0x69B57A70
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z @ 0x69B56DF9 (-GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z.c)
 * Callees:
 *     ?ReportFailure_Win32Msg@details@wil@@YGJPAXIPBD110W4FailureType@2@K1PAD@Z @ 0x69B57B41 (-ReportFailure_Win32Msg@details@wil@@YGJPAXIPBD110W4FailureType@2@K1PAD@Z.c)
 */

const char *wil::details::in1diag3::Log_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5,
        const char *a6,
        ...)
{
  void *retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Win32Msg(a3, this, this, retaddr, this, a4, a5, &a6);
  return a4;
}
