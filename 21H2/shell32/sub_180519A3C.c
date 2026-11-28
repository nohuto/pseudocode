/*
 * XREFs of sub_180519A3C @ 0x180519A3C
 * Callers:
 *     sub_18051AB70 @ 0x18051AB70 (sub_18051AB70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180519A3C(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &off_1805F2080;
  *(_QWORD *)(a1 + 8) = off_1805F20E8;
  *(_QWORD *)(a1 + 16) = off_1805F22B8;
  *(_QWORD *)(a1 + 56) = off_1805F22E8;
  *(_QWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_QWORD *)(a1 + 80) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
