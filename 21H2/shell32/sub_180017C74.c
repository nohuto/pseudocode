/*
 * XREFs of sub_180017C74 @ 0x180017C74
 * Callers:
 *     sub_180017BC4 @ 0x180017BC4 (sub_180017BC4.c)
 *     sub_1804571FC @ 0x1804571FC (sub_1804571FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180017C74(__int64 a1)
{
  char v1; // bl
  int v2; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 1;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 262152LL, &v4);
  if ( v2 >= 0 )
    return (v4 & 0x40008) != 8;
  sub_180121B74(retaddr, 428LL, "onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", (unsigned int)v2);
  return v1;
}
