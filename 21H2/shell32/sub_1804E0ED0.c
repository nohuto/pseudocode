/*
 * XREFs of sub_1804E0ED0 @ 0x1804E0ED0
 * Callers:
 *     sub_1804E2EB4 @ 0x1804E2EB4 (sub_1804E2EB4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E0ED0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 112);
  v7 = a2;
  v8 = a3;
  v6 = a4;
  if ( !v4 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, int *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v7, &v8, &v6);
}
