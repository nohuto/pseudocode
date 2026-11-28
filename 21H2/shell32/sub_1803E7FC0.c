/*
 * XREFs of sub_1803E7FC0 @ 0x1803E7FC0
 * Callers:
 *     sub_1803E82E0 @ 0x1803E82E0 (sub_1803E82E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E82AC @ 0x1803E82AC (sub_1803E82AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E7FC0(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v6; // rbx

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805E4F40;
  *(_QWORD *)(a1 + 16) = off_1805E4F00;
  *(_QWORD *)(a1 + 24) = off_1805E4E98;
  *(_QWORD *)(a1 + 32) = off_1805E4E78;
  *(_QWORD *)(a1 + 40) = off_1805E4ED8;
  *(_QWORD *)(a1 + 48) = off_1805E4EB8;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 96) = a5;
  *(_DWORD *)(a1 + 104) = a3;
  *(_DWORD *)(a1 + 108) = a4;
  *(_DWORD *)(a1 + 116) = 0;
  v6 = a1 + 152;
  *(_QWORD *)(a1 + 152) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 8LL))(*(_QWORD *)(a1 + 64));
  sub_1803E82AC(v6);
  return a1;
}
