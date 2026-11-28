/*
 * XREFs of ?ResultFromCaughtException@wil@@YGJXZ @ 0x69A443C4
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x69A3E7A5 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A4B9BF (-_FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int wil::ResultFromCaughtException()
{
  wil::details::in1diag3 *v0; // ecx
  int result; // eax
  unsigned int v2; // [esp+0h] [ebp-10h]
  const char *v3; // [esp+4h] [ebp-Ch]
  int v4; // [esp+8h] [ebp-8h] BYREF

  v0 = 0;
  HIBYTE(v4) = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(g_pfnResultFromCaughtExceptionInternal, 0, 0, (char *)&v4 + 3),
        result >= 0) )
  {
    wil::details::in1diag3::_FailFast_Hr(v0, (void *)0x8007023E, v2, v3, v4);
    __debugbreak();
  }
  return result;
}
