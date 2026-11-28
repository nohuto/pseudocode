/*
 * XREFs of sub_180362BDC @ 0x180362BDC
 * Callers:
 *     sub_180363590 @ 0x180363590 (sub_180363590.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180362BDC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_QWORD *)a1 = off_1805E0E90;
  *(_QWORD *)(a1 + 8) = off_1805E0EC8;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 48) + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)(a1 + 48)
                                                                                                + 24LL));
  return a1;
}
