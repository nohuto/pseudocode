/*
 * XREFs of _wil::ResultFromException__lambda_ddd6a0142a9db21e0a7194712f73ff55____::_1_::catch$0 @ 0x1802BA6F4
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015B67C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_ddd6a0142a9db21e0a7194712f73ff55____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
