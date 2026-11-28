/*
 * XREFs of _wil::ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019____::_1_::catch$1 @ 0x1802D11C2
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015BF4C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
