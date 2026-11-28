/*
 * XREFs of _wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb____::_1_::catch$1 @ 0x1802C7098
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801303E8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1802C708E;
}
