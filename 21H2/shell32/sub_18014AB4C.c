/*
 * XREFs of sub_18014AB4C @ 0x18014AB4C
 * Callers:
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 *     sub_18014C29C @ 0x18014C29C (sub_18014C29C.c)
 *     sub_18014E554 @ 0x18014E554 (sub_18014E554.c)
 *     sub_18014E618 @ 0x18014E618 (sub_18014E618.c)
 *     sub_18014E6DC @ 0x18014E6DC (sub_18014E6DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

__int64 __fastcall sub_18014AB4C(_QWORD *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 56LL))(*a1, &v3);
  sub_1801E0358(v1);
  return v3;
}
