/*
 * XREFs of sub_1800F288C @ 0x1800F288C
 * Callers:
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 *     sub_1800F19D4 @ 0x1800F19D4 (sub_1800F19D4.c)
 *     sub_1800F2568 @ 0x1800F2568 (sub_1800F2568.c)
 *     sub_1800F28E0 @ 0x1800F28E0 (sub_1800F28E0.c)
 *     sub_180105924 @ 0x180105924 (sub_180105924.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800F288C(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // cl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 == 15;
  return v3;
}
