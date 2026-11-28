/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x69981DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z @ 0x69981C75 (-MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVexception@std@@PAGI@Z @ 0x69981C94 (-MaybeGetExceptionString@details@wil@@YGXABVexception@std@@PAGI@Z.c)
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x69981D04 (-RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x699A81F7 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall wil::details::ResultFromCaughtExceptionInternal(
        wil::details *this,
        wil::details *a2,
        _BYTE *a3,
        bool *a4)
{
  int (__thiscall *v4)(_DWORD, wil::details *, wil::details *, _BYTE *); // edi
  int result; // eax

  if ( this )
    *(_WORD *)this = 0;
  v4 = (int (__thiscall *)(_DWORD, wil::details *, wil::details *, _BYTE *))g_pfnResultFromCaughtException_CppWinRt;
  *a3 = 0;
  if ( !v4 || (result = v4(v4, this, a2, a3), result >= 0) )
  {
    if ( !g_pfnResultFromCaughtException_WinRt )
      _CxxThrowException(0, 0);
    return g_pfnResultFromCaughtException_WinRt(g_pfnResultFromCaughtException_WinRt, this, a2, a3);
  }
  return result;
}
