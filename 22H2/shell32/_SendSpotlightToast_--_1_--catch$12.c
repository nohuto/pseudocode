/*
 * XREFs of _SendSpotlightToast_::_1_::catch$12 @ 0x18014E71C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180210ABC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall SendSpotlightToast_::_1_::catch_12(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
