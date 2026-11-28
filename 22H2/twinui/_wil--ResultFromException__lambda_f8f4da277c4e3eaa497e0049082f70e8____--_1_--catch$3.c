/*
 * XREFs of _wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch$3 @ 0x180307D5C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18012E5E8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180307D3E;
}
