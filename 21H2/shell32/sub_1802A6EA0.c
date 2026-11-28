/*
 * XREFs of sub_1802A6EA0 @ 0x1802A6EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180029AB0 @ 0x180029AB0 (sub_180029AB0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1802A6EA0(LPCWSTR *a1, LPWSTR *a2)
{
  *a2 = 0LL;
  if ( (int)sub_180029AB0((__int64)(a1 - 2)) < 0 )
    return (*((__int64 (__fastcall **)(LPCWSTR *, LPWSTR *))*a1 + 4))(a1, a2);
  else
    return SHStrDupW(a1[25], a2);
}
