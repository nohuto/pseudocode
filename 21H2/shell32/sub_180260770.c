/*
 * XREFs of sub_180260770 @ 0x180260770
 * Callers:
 *     sub_1802668F4 @ 0x1802668F4 (sub_1802668F4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180260770(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805D7C38;
  *(_QWORD *)(a1 + 12) = *a3;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  return a1;
}
