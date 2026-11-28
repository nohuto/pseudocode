/*
 * XREFs of sub_180124824 @ 0x180124824
 * Callers:
 *     sub_180123514 @ 0x180123514 (sub_180123514.c)
 *     sub_1801237B0 @ 0x1801237B0 (sub_1801237B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 */

_QWORD *__fastcall sub_180124824(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rcx
  unsigned int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 56LL))(v4, *a3, *a4, &v8);
  sub_1801E0358(v6);
  result = a2;
  *a2 = v8;
  return result;
}
