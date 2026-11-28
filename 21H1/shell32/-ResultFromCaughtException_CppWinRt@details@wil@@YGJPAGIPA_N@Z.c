/*
 * XREFs of ?ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z @ 0x69981F10
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z @ 0x69981C25 (-MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z @ 0x69981C75 (-MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVexception@std@@PAGI@Z @ 0x69981C94 (-MaybeGetExceptionString@details@wil@@YGXABVexception@std@@PAGI@Z.c)
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x69981D04 (-RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z.c)
 *     ?to_abi@hresult_error@winrt@@QBE?AUhresult@2@XZ @ 0x69982565 (-to_abi@hresult_error@winrt@@QBE-AUhresult@2@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

void __cdecl __noreturn wil::details::ResultFromCaughtException_CppWinRt()
{
  _DWORD v0[17]; // [esp+0h] [ebp-50h] BYREF
  int v1; // [esp+4Ch] [ebp-4h]

  v0[16] = v0;
  if ( wil::g_pfnResultFromCaughtException )
    v1 = 0;
  else
    v1 = 2;
  _CxxThrowException(0, 0);
}
