/*
 * XREFs of sub_180341A64 @ 0x180341A64
 * Callers:
 *     sub_180158FB0 @ 0x180158FB0 (sub_180158FB0.c)
 * Callees:
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     sub_180108D24 @ 0x180108D24 (sub_180108D24.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180341A64(__int64 lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  *(_QWORD *)lpMem = off_1805DFB98;
  *(_QWORD *)(lpMem + 8) = off_1805DADD8;
  *(_QWORD *)(lpMem + 16) = off_1805DFB48;
  *(_QWORD *)(lpMem + 24) = off_1805DAE48;
  *(_QWORD *)(lpMem + 32) = off_1805DFB18;
  sub_180054370(*(volatile signed __int32 **)(lpMem + 80), a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpMem + 96) + 16LL))(*(_QWORD *)(lpMem + 96));
  sub_180108D24(lpMem);
  if ( (v2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
