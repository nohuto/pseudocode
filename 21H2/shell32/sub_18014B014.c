/*
 * XREFs of sub_18014B014 @ 0x18014B014
 * Callers:
 *     sub_18014B060 @ 0x18014B060 (sub_18014B060.c)
 *     sub_18014C29C @ 0x18014C29C (sub_18014C29C.c)
 *     sub_18014CB80 @ 0x18014CB80 (sub_18014CB80.c)
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014E6DC @ 0x18014E6DC (sub_18014E6DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

__int64 __fastcall sub_18014B014(_QWORD *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 48LL))(*a1, &v3);
  sub_1801E0358(v1);
  return v3;
}
