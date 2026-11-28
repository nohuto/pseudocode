/*
 * XREFs of ?ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x69981D72
 * Callers:
 *     ?winrt_to_hresult@wil@@YGHPAX@Z @ 0x699826F0 (-winrt_to_hresult@wil@@YGHPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69984CF1 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x69A1E0F7 (-ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedEx.c)
 */

int __thiscall wil::details::ReportFailure_CaughtException(void *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  _WORD v8[2050]; // [esp+8h] [ebp-1008h] BYREF

  v8[0] = 0;
  return wil::details::ReportFailure_CaughtExceptionCommon(a2, this, this, a5, 1, v8, this, 0);
}
