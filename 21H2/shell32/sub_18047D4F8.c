/*
 * XREFs of sub_18047D4F8 @ 0x18047D4F8
 * Callers:
 *     sub_18047E274 @ 0x18047E274 (sub_18047E274.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047D4F8(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax

  *(_QWORD *)a1 = &off_1805EC328;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  return a1;
}
