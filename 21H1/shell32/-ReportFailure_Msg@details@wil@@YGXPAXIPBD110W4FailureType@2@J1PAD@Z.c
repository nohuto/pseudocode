/*
 * XREFs of ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4D6
 * Callers:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4CB (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z @ 0x69AB42AE (-ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z.c)
 *     ?ReportFailure_Win32Msg@details@wil@@YGJPAXIPBD110W4FailureType@2@K1PAD@Z @ 0x69B57B41 (-ReportFailure_Win32Msg@details@wil@@YGJPAXIPBD110W4FailureType@2@K1PAD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x69A6EE35 (-PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z.c)
 */

int __fastcall wil::details::ReportFailure_Msg(
        void *a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        wil::details *a9,
        unsigned __int16 *a10)
{
  unsigned int v11; // [esp+0h] [ebp-1018h]
  const char *v12; // [esp+4h] [ebp-1014h]
  char *v13; // [esp+8h] [ebp-1010h]
  unsigned __int16 v15[2050]; // [esp+10h] [ebp-1008h] BYREF

  wil::details::PrintLoggingMessage(v15, a2, a9, a10, v11, v12, v13);
  return wil::details::ReportFailure(a1, a3, 0, 0, a6, a7, a8, (int)v15, 0);
}
