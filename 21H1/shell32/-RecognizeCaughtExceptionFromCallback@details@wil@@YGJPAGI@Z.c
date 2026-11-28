/*
 * XREFs of ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x69981D04
 * Callers:
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x69981DC0 (-ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z.c)
 *     ?ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z @ 0x69981F10 (-ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVexception@std@@PAGI@Z @ 0x69981C94 (-MaybeGetExceptionString@details@wil@@YGXABVexception@std@@PAGI@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x699A81F7 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall wil::details::RecognizeCaughtExceptionFromCallback(void *ecx0)
{
  int result; // eax

  result = wil::g_pfnResultFromCaughtException();
  if ( result >= 0 || ecx0 )
    _CxxThrowException(0, 0);
  return result;
}
