/*
 * XREFs of sub_18012A224 @ 0x18012A224
 * Callers:
 *     sub_180129690 @ 0x180129690 (sub_180129690.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

__int64 __fastcall sub_18012A224(__int64 *a1, __int128 *a2)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a1;
  v5 = *a2;
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v2 + 56LL))(v2, &v5, &v6);
  sub_1801E0358(v3);
  return v6;
}
