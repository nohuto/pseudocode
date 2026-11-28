/*
 * XREFs of sub_18056DA90 @ 0x18056DA90
 * Callers:
 *     sub_18055DFF0 @ 0x18055DFF0 (sub_18055DFF0.c)
 * Callees:
 *     sub_18055FED0 @ 0x18055FED0 (sub_18055FED0.c)
 *     sub_18056FAD0 @ 0x18056FAD0 (sub_18056FAD0.c)
 *     sub_1805703D0 @ 0x1805703D0 (sub_1805703D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18056DA90(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // eax

  sub_18055FED0(a1);
  *(_QWORD *)(a1 + 416) = a2;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_DWORD *)(a1 + 424) = a6;
  *(_DWORD *)(a1 + 432) = -1;
  *(_DWORD *)(a1 + 436) = -1;
  *(_DWORD *)(a1 + 452) = -1;
  *(_DWORD *)(a1 + 496) |= 0x2000u;
  *(_QWORD *)a1 = &off_1805F4E50;
  *(_QWORD *)(a1 + 8) = off_1805F5018;
  *(_QWORD *)(a1 + 16) = off_1805F5038;
  *(_QWORD *)(a1 + 24) = off_1805F5098;
  *(_QWORD *)(a1 + 160) = off_1805F50C0;
  *(_QWORD *)(a1 + 168) = off_1805F50F0;
  *(_QWORD *)(a1 + 176) = off_1805F4C70;
  *(_QWORD *)(a1 + 184) = &off_1805F4C90;
  *(_QWORD *)(a1 + 376) = off_1805F4CB0;
  *(_QWORD *)(a1 + 384) = off_1805F4E28;
  *(_DWORD *)(a1 + 536) = -1;
  *(_QWORD *)(a1 + 504) = a5;
  if ( !a5 )
    *(_DWORD *)(a1 + 368) &= ~0x80000u;
  v10 = *(_DWORD *)(a1 + 256) | 0x4000;
  *(_DWORD *)(a1 + 256) = v10;
  if ( (a6 & 0x4000) == 0 )
    *(_DWORD *)(a1 + 256) = v10 & 0xFFFFFEFF;
  if ( (a6 & 0x10000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x400000u;
  if ( (a6 & 0x20000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x800000u;
  if ( (a6 & 0x40000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x200000u;
  if ( (a6 & 0x100000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x1000000u;
  if ( (a6 & 0x400000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x2000000u;
  if ( (a6 & 0x800000) != 0 )
    *(_DWORD *)(a1 + 368) |= 0x4000000u;
  *(_DWORD *)(a1 + 528) = -1;
  sub_18056FAD0(a1, a3, a4);
  sub_1805703D0(a1);
  return a1;
}
