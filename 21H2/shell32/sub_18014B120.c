/*
 * XREFs of sub_18014B120 @ 0x18014B120
 * Callers:
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

_QWORD *__fastcall sub_18014B120(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  _QWORD *result; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = a2;
  v3 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 56LL))(v3, &v6);
  sub_1801E0358(v4);
  result = a2;
  *a2 = v6;
  return result;
}
