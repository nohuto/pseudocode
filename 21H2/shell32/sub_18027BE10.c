/*
 * XREFs of sub_18027BE10 @ 0x18027BE10
 * Callers:
 *     sub_18027C00C @ 0x18027C00C (sub_18027C00C.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C614C @ 0x1800C614C (sub_1800C614C.c)
 *     sub_1800C61CC @ 0x1800C61CC (sub_1800C61CC.c)
 */

__int64 __fastcall sub_18027BE10(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v7; // zf

  *(_QWORD *)a1 = &off_1805B34E8;
  sub_180089334(a1 + 8, a1, 0LL, a3);
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a2 + 60);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 56) = 0;
  *(_BYTE *)(a2 + 60) = 0;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  sub_1800C614C(a1 + 96, a2 + 96);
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
