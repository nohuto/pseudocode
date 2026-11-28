/*
 * XREFs of ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPAXIPBD_N1ZZ @ 0x102712DA
 * Callers:
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275204 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273AC0 (-ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z.c)
 */

bool wil::details::in1diag3::Log_GetLastErrorIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  int v6; // ecx
  void *retaddr; // [esp+8h] [ebp+4h]

  if ( (_BYTE)a4 )
    wil::details::ReportFailure_GetLastErrorMsg(this, a2, a3, v6, v6, retaddr, v6, a5, &a6);
  return (char)a4;
}
