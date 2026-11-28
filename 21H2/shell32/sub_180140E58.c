/*
 * XREFs of sub_180140E58 @ 0x180140E58
 * Callers:
 *     sub_18013D6E4 @ 0x18013D6E4 (sub_18013D6E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

char __fastcall sub_180140E58(_QWORD *a1)
{
  unsigned int v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 48LL))(*a1, v3);
  sub_1801E0358(v1);
  return v3[0];
}
