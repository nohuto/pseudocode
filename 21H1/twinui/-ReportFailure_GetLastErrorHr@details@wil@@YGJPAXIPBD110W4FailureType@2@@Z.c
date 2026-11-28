/*
 * XREFs of ?ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z @ 0x100A15AD
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

signed int __fastcall wil::details::ReportFailure_GetLastErrorHr(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  signed int LastError; // esi

  LastError = GetLastError();
  if ( !LastError )
  {
    wil::details::ReportFailure_Hr(a1, a2, a3, 0, 0, a6, 2, -2147024228);
    LOWORD(LastError) = 668;
    goto LABEL_3;
  }
  if ( LastError > 0 )
LABEL_3:
    LastError = (unsigned __int16)LastError | 0x80070000;
  wil::details::ReportFailure(a1, a2, a3, 0, 0, a6, 1, LastError, 0, 0);
  return LastError;
}
