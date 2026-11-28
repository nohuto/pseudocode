/*
 * XREFs of ?ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273A40
 * Callers:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPAXIPBD1ZZ @ 0x102712B8 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPAXIPBD1ZZ.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x100EDF1D (-PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x1019E643 (-ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedEx.c)
 */

int __fastcall wil::details::ReportFailure_CaughtExceptionMsg(
        void *a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        wil::details *a8,
        unsigned __int16 *a9)
{
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-1014h]
  unsigned int v12; // [esp+0h] [ebp-1014h]
  const char *v13; // [esp+4h] [ebp-1010h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-1010h]
  char *v15; // [esp+8h] [ebp-100Ch]
  unsigned __int16 v17[2048]; // [esp+10h] [ebp-1004h] BYREF

  wil::details::PrintLoggingMessage(v17, a2, a8, a9, v11, v13, v15);
  StringCchCatW(2048, L" -- ", v12, v14);
  return wil::details::ReportFailure_CaughtExceptionCommon(a1, a3, v9, v9, a6, 2, v17, v9, 0);
}
