/*
 * XREFs of sub_1804AA260 @ 0x1804AA260
 * Callers:
 *     sub_1804AE930 @ 0x1804AE930 (sub_1804AE930.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AA260(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805EEAD8;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 32) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 8LL))(*(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  return a1;
}
