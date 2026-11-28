/*
 * XREFs of sub_1804833F8 @ 0x1804833F8
 * Callers:
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804811F4 @ 0x1804811F4 (sub_1804811F4.c)
 */

__int64 __fastcall sub_1804833F8(__int64 a1, int a2, __int64 *a3)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+24h] [rbp-24h]

  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 128) + 144LL))(*(_QWORD *)(a1 + 128), a3);
  v5 = *a3;
  v4 = 1;
  return sub_1804811F4(a1, &v4);
}
