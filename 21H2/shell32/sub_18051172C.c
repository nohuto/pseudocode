/*
 * XREFs of sub_18051172C @ 0x18051172C
 * Callers:
 *     sub_180512810 @ 0x180512810 (sub_180512810.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18051172C(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805F1C10;
  *(_QWORD *)(a1 + 16) = off_1805F1C40;
  *(_QWORD *)(a1 + 32) = a2;
  *(_BYTE *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 48) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
  return a1;
}
