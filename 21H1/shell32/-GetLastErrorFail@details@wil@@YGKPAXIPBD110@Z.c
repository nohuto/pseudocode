/*
 * XREFs of ?GetLastErrorFail@details@wil@@YGKPAXIPBD110@Z @ 0x69A1DE11
 * Callers:
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x69A1E1B9 (-ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z @ 0x69A1E209 (-ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z @ 0x69AB42AE (-ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x699616BA (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

DWORD __stdcall wil::details::GetLastErrorFail(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
  {
    wil::details::ReportFailure_Hr((int)this, (int)a2, a3, (int)a4, 2, -2147024228);
    return 668;
  }
  return result;
}
