/*
 * XREFs of sub_18054BDFC @ 0x18054BDFC
 * Callers:
 *     sub_18054C1B0 @ 0x18054C1B0 (sub_18054C1B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18054BDFC(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = &off_1805D5318;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = &off_1805B8348;
  *(_QWORD *)(a1 + 32) = &unk_180625E20;
  *(_QWORD *)(a1 + 40) = &unk_18061C350;
  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = &off_1805C0928;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = &off_1805F3380;
  *(_QWORD *)(a1 + 8) = off_1805F3358;
  *(_QWORD *)(a1 + 24) = off_1805F3410;
  *(_QWORD *)(a1 + 64) = off_1805F33E0;
  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
