/*
 * XREFs of sub_18014C230 @ 0x18014C230
 * Callers:
 *     sub_18014C29C @ 0x18014C29C (sub_18014C29C.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

_QWORD *__fastcall sub_18014C230(__int64 *a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rcx
  unsigned int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 80LL))(v3, a3, &v7);
  sub_1801E0358(v5);
  result = a2;
  *a2 = v7;
  return result;
}
