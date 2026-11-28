/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x1019C080
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z @ 0x1019B8A7 (-GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVexception@@PAGI@Z @ 0x1019BCA9 (-MaybeGetExceptionString@details@wil@@YGXABVexception@@PAGI@Z.c)
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x1019BD47 (-RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z.c)
 */

int __stdcall wil::details::ResultFromCaughtExceptionInternal(
        wil::details *this,
        wil::details *a2,
        _BYTE *a3,
        bool *a4)
{
  wil::TraceLoggingProvider *v4; // edi
  int result; // eax

  if ( this )
    *(_WORD *)this = 0;
  v4 = g_pfnResultFromCaughtException_CppWinRt;
  *a3 = 0;
  if ( !v4
    || (result = ((int (__thiscall *)(wil::TraceLoggingProvider *, wil::details *, wil::details *, _BYTE *))v4)(
                   v4,
                   this,
                   a2,
                   a3),
        result >= 0) )
  {
    if ( !g_pfnResultFromCaughtException_WinRt )
      _CxxThrowException(0, 0);
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, wil::details *, wil::details *, _BYTE *))g_pfnResultFromCaughtException_WinRt)(
             g_pfnResultFromCaughtException_WinRt,
             this,
             a2,
             a3);
  }
  return result;
}
