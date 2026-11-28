/*
 * XREFs of sub_18045B284 @ 0x18045B284
 * Callers:
 *     sub_18045C3B8 @ 0x18045C3B8 (sub_18045C3B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18045B284(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  a1[3] = 0LL;
  *(_QWORD *)((char *)a1 + 36) = 0LL;
  *((_DWORD *)a1 + 11) = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*a1 + 40LL))(*a1, 1LL, a1 + 4);
  return a1;
}
