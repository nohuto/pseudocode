/*
 * XREFs of sub_180381924 @ 0x180381924
 * Callers:
 *     sub_180382204 @ 0x180382204 (sub_180382204.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180381924(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1805E23E8;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 8) = off_1805E2450;
  *(_QWORD *)(a1 + 32) = a4;
  *(_QWORD *)(a1 + 48) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  return a1;
}
