/*
 * XREFs of ?FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x1021456D
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAGIPBU_GUID@@@Z @ 0x1021610F (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHS.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C82 (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

bool wil::details::in1diag3::FailFast_HrIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        char a5,
        int a6,
        const char *a7,
        ...)
{
  int v7; // ecx
  int retaddr; // [esp+4h] [ebp+4h]

  if ( a5 )
    wil::details::ReportFailure_HrMsg(a3, v7, v7, retaddr, 3, (int)a4, a6, (int)&a7);
  return 0;
}
