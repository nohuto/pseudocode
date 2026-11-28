/*
 * XREFs of sub_180124710 @ 0x180124710
 * Callers:
 *     sub_180123928 @ 0x180123928 (sub_180123928.c)
 *     sub_180149710 @ 0x180149710 (sub_180149710.c)
 *     sub_1801499F4 @ 0x1801499F4 (sub_1801499F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

_QWORD *__fastcall sub_180124710(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, *a3, &v7);
  sub_1801E0358(v5);
  result = a2;
  *a2 = v7;
  return result;
}
