/*
 * XREFs of sub_18014C3F4 @ 0x18014C3F4
 * Callers:
 *     sub_18014B9BC @ 0x18014B9BC (sub_18014B9BC.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

char __fastcall sub_18014C3F4(_QWORD *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)*a1 + 64LL))(*a1, *a2, v4);
  sub_1801E0358(v2);
  return v4[0];
}
