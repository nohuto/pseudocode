/*
 * XREFs of sub_18006ADD8 @ 0x18006ADD8
 * Callers:
 *     sub_1800A7D40 @ 0x1800A7D40 (sub_1800A7D40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006ADD8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805BFD40;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = sub_1800D3680;
  *(_QWORD *)(a1 + 32) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
