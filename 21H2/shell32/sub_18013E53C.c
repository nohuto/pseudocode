/*
 * XREFs of sub_18013E53C @ 0x18013E53C
 * Callers:
 *     sub_18013E50C @ 0x18013E50C (sub_18013E50C.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C61CC @ 0x1800C61CC (sub_1800C61CC.c)
 *     sub_180258498 @ 0x180258498 (sub_180258498.c)
 */

__int64 __fastcall sub_18013E53C(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v7; // zf

  *(_QWORD *)a1 = off_1805CCC88;
  sub_180089334(a1 + 8, a1, 0LL, a3);
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a2 + 60);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 56) = 0;
  *(_BYTE *)(a2 + 60) = 0;
  sub_180258498(a1 + 96, a2 + 96);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 128);
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 132);
  sub_1800C61CC(a1 + 136, a2 + 136);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  v5 = *(_QWORD *)(a1 + 304);
  v6 = v5 + 8;
  if ( !v5 )
    v6 = a1 + 56;
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 40) = v6 + 40;
  v7 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( !v7 )
    sub_18009A814(a2 + 8);
  return a1;
}
