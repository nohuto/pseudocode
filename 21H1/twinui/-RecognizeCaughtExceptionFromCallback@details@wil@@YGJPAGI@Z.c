/*
 * XREFs of ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x1019BD47
 * Callers:
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x1019C080 (-ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVexception@@PAGI@Z @ 0x1019BCA9 (-MaybeGetExceptionString@details@wil@@YGXABVexception@@PAGI@Z.c)
 */

int __thiscall wil::details::RecognizeCaughtExceptionFromCallback(void *ecx0)
{
  int result; // eax

  result = ((int (__stdcall *)())wil::g_pfnResultFromCaughtException)();
  if ( result >= 0 || ecx0 )
    _CxxThrowException(0, 0);
  return result;
}
