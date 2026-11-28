/*
 * XREFs of sub_1803D4188 @ 0x1803D4188
 * Callers:
 *     sub_1803D4680 @ 0x1803D4680 (sub_1803D4680.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D4188(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_1805E3DD8;
  *(_QWORD *)(a1 + 8) = off_1805E3E40;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 56) = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 24) + 8LL))(*(_QWORD *)(a2 + 24));
  return a1;
}
