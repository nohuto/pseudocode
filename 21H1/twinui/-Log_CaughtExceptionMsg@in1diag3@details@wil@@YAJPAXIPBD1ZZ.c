/*
 * XREFs of ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPAXIPBD1ZZ @ 0x102712B8
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z @ 0x1027579B (-WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273A40 (-ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z.c)
 */

int wil::details::in1diag3::Log_CaughtExceptionMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        ...)
{
  int v5; // ecx
  void *retaddr; // [esp+4h] [ebp+4h]

  return wil::details::ReportFailure_CaughtExceptionMsg(this, a2, a3, v5, v5, retaddr, v5, a4, &a5);
}
