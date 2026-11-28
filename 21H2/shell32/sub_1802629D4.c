/*
 * XREFs of sub_1802629D4 @ 0x1802629D4
 * Callers:
 *     sub_180261F00 @ 0x180261F00 (sub_180261F00.c)
 *     sub_18044C1AC @ 0x18044C1AC (sub_18044C1AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802629D4(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, &v4);
  v2 = v4;
  if ( v1 < 0 )
    return 0;
  return v2;
}
