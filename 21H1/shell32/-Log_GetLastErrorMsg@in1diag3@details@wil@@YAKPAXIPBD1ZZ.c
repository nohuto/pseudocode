/*
 * XREFs of ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPAXIPBD1ZZ @ 0x69AB3A5E
 * Callers:
 *     ?SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z @ 0x69913699 (-SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z @ 0x69AB42AE (-ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z.c)
 */

int wil::details::in1diag3::Log_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        ...)
{
  void *retaddr; // [esp+4h] [ebp+4h]

  return wil::details::ReportFailure_GetLastErrorMsg(a3, this, this, retaddr, this, a4, &a5);
}
