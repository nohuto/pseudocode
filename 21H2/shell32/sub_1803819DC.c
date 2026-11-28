/*
 * XREFs of sub_1803819DC @ 0x1803819DC
 * Callers:
 *     sub_180382380 @ 0x180382380 (sub_180382380.c)
 *     sub_1803824E0 @ 0x1803824E0 (sub_1803824E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803819DC(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805CBFD0;
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 28) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
